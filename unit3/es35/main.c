#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define RIGHE 6
#define COLONNE 7

typedef struct {
    char nome[30];
    int mosse;
    int punteggio;
} Giocatore;

typedef enum {
    VITTORIA_FULMINEA   = 100, /* 4 - 7 mosse   */
    VITTORIA_RAPIDA     = 75,  /* 8 - 12 mosse  */
    VITTORIA_COMBATTUTA = 50,  /* 13 - 16 mosse */
    VITTORIA_SOFFERTA   = 25   /* 17 - 21 mosse */
} PunteggioVittoria;

typedef enum {
    SCONFITTA_LAMPO      = 0,  /* 4 - 7 mosse   */
    SCONFITTA_NETTA      = 5,  /* 8 - 12 mosse  */
    SCONFITTA_COMBATTUTA = 10, /* 13 - 16 mosse */
    SCONFITTA_ONOREVOLE  = 15  /* 17 - 21 mosse */
} PunteggioSconfitta;

#define PUNTEGGIO_PAREGGIO 20

void inizializza_griglia(char (*g)[COLONNE]);
void stampa_griglia(char (*g)[COLONNE]);
void inserisci_pedina(char (*g)[COLONNE], Giocatore *p, char segno, int *end, Giocatore **vincitore);
int verifica_vittoria(char (*g)[COLONNE], char segno, int r, int c);
int cerca(char (*g)[COLONNE], char segno, int r, int c, int di, int dj);
void salva_risultato(Giocatore *g1, Giocatore *g2, Giocatore *vincitore);
void calcola_punteggio(Giocatore *g1, Giocatore *g2, Giocatore *vincitore);
void pulisci_buffer(void);

int main(void) {
    char griglia[RIGHE][COLONNE];
    Giocatore g1={0}, g2={0};
    Giocatore *vincitore = NULL;
    int fine=0;

    inizializza_griglia(griglia);

    printf("Inserisci il nome del 1° giocatore: ");
    fgets(g1.nome, sizeof(g1.nome), stdin);
    g1.nome[strcspn(g1.nome, "\n")] = '\0';

    printf("Inserisci il nome del 2° giocatore: ");
    fgets(g2.nome, sizeof(g2.nome), stdin);
    g2.nome[strcspn(g2.nome, "\n")] = '\0';

    while (fine == 0) {
        stampa_griglia(griglia);

        printf("%s inserisci una pedina.\n", g1.nome);
        inserisci_pedina(griglia, &g1, 'O', &fine, &vincitore);

        if (fine!=0) break;

        printf("%s inserisci una pedina.\n", g2.nome);
        inserisci_pedina(griglia, &g2, 'X', &fine, &vincitore);

        if (fine!=0) break;

        if ((g1.mosse + g2.mosse) == (RIGHE*COLONNE)) {
            printf("La partita si conclude in pareggio.");
            fine=1;
        }
    }

    calcola_punteggio(&g1, &g2, vincitore);
    stampa_griglia(griglia);

    if (vincitore != NULL) {
        printf("%s vince la partita con %d mosse.", vincitore->nome, vincitore->mosse);
    }

    salva_risultato(&g1, &g2, vincitore);

    return 0;
}

void calcola_punteggio(Giocatore *g1, Giocatore *g2, Giocatore *v) {
    if (v == NULL) {
        g1->punteggio = PUNTEGGIO_PAREGGIO;
        g2->punteggio = PUNTEGGIO_PAREGGIO;
        return;
    }

    Giocatore *p = (v == g1) ? g2 : g1;

    if (v->mosse <= 7) {
        v->punteggio = VITTORIA_FULMINEA;
        p->punteggio = SCONFITTA_LAMPO;
    } else if (v->mosse <= 12) {
        v->punteggio = VITTORIA_RAPIDA;
        p->punteggio = SCONFITTA_NETTA;
    } else if (v->mosse <= 16) {
        v->punteggio = VITTORIA_COMBATTUTA;
        p->punteggio = SCONFITTA_COMBATTUTA;
    } else {
        v->punteggio = VITTORIA_SOFFERTA;
        p->punteggio = SCONFITTA_ONOREVOLE;
    }
}

void salva_risultato(Giocatore *g1, Giocatore *g2, Giocatore *vincitore) {
    FILE *fp = fopen("risultati.txt", "w");
    time_t t = time(NULL);

    if (fp == NULL) {
        printf("Errore apertura file\n");
        return;
    }

    fprintf(fp, "Partita del %s", ctime(&t));
    fprintf(fp, "Giocatore 1: %s, Giocatore 2: %s\n", g1->nome, g2->nome);

    if (vincitore != NULL) {
        fprintf(fp, "Il vincitore è: %s con %d mosse\n", vincitore->nome, vincitore->mosse);
    } else {
        fprintf(fp, "La partita termina in pareggio.\n");
    }

    fprintf(fp, "Punteggio %s: %d\n", g1->nome, g1->punteggio);
    fprintf(fp, "Punteggio %s: %d\n", g2->nome, g2->punteggio);

    fprintf(fp, "Mosse totali: %d\n", g1->mosse + g2->mosse);

    fclose(fp);
}

void inizializza_griglia(char (*g)[COLONNE]) {
    for (int i=0; i<RIGHE; i++) {
        for (int j=0; j<COLONNE; j++) {
            *(*(g + i) + j) = '.';
        }
    }
}

void stampa_griglia(char (*g)[COLONNE]) {
    printf("\n");
    for (int j = 1; j <= COLONNE; j++)
        printf(" %d", j);
    printf("\n");

    for (int i = 0; i < RIGHE; i++) {
        printf("|");
        for (int j = 0; j < COLONNE; j++)
            printf("%c ", g[i][j]);
        printf("\b|\n");
    }

    printf("+");
    for (int j = 0; j < COLONNE; j++)
        printf("--");
    printf("\b+\n\n");
}

void inserisci_pedina(char (*g)[COLONNE], Giocatore *p, char segno, int *end, Giocatore **vincitore) {
    int col;

    do {
        do {
            printf("In quale colonna giochi? (1-7): ");

            if (scanf("%d", &col) != 1) {
                pulisci_buffer();      // butta via la lettera
                col = 0;               // così il do-while richiede la colonna
            }
        } while (col < 1 || col > COLONNE);

        for (int i=(RIGHE-1); i>=0; i--) {
            if ( (*(*(g+i) + (col-1))) == '.' ) {
                *(*(g+i) + (col-1)) = segno;

                p->mosse++;

                if (verifica_vittoria(g, segno, i, col-1) == 1) {
                    *vincitore = p;
                    *end = 1;
                }

                return;
            }
        }

        printf("\nColonna piena, scegline un'altra.\n");
    } while (1);
}

int verifica_vittoria(char (*g)[COLONNE], char segno, int r, int c) {
    // ORIZZONTALE
    if (cerca(g, segno, r, 0, 0, +1) == 1) {
        return 1;
    }

    // VERTICALE
    if (cerca(g, segno, r, c, +1, 0) == 1) {
        return 1;
    }

    // DIAGONALE 1

    int i=r, j=c;
    while (i>0 && j >0) {
        i--;
        j--;
    }

    if (cerca(g, segno, i, j, +1, +1) == 1) {
        return 1;
    }

    // DIAGONALE 2

    i=r, j=c;
    while (i>0 && j < COLONNE-1) {
        i--;
        j++;
    }

    if (cerca(g, segno, i, j, +1, -1)== 1) {
        return 1;
    }

    return 0;
}

int cerca(char (*g)[COLONNE], char segno, int r, int c, int di, int dj) {
    int count = 0;

    for (int i=r, j=c; i >= 0 && i < RIGHE && j >= 0 && j < COLONNE; i+=di, j+= dj) {
        if (*(*(g+i) + j) == segno) {
            count++;
        } else {
            count=0;
        }

        if (count==4) {
            return 1;
        }
    }

    return 0;
}

void pulisci_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}