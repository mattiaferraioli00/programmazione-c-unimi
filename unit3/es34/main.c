#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[31];
    int matricola;
    int voto;
} Studente;

void leggi_studenti(Studente *s, int n);
void calcola_stats(Studente *s, int n, int *max, int *min, float *media);
Studente *cerca_studente(Studente *s, int n, int matricola);

int main(void) {
    int n;

    do {
        printf("Quanti studenti vuoi registrare: ");
        scanf("%d", &n);
    } while (n<=0);

    Studente s[n];
    int voto_min=0, voto_max=0;
    float media=0.0;

    leggi_studenti(s, n);
    calcola_stats(s, n, &voto_max, &voto_min, &media);

    int matricola;

    printf("Inserisci la matricola da cercare: ");
    scanf("%d", &matricola);


    Studente *ps = cerca_studente(s, n, matricola);

    if (ps == NULL) {
        printf("Studente non trovato.\n");
    } else {
        printf("Nome: %s, Matricola: %d, Voto: %d\n", ps->nome, ps->matricola, ps->voto);
    }

    printf("Voto massimo: %d\n", voto_max);
    printf("Voto minimo: %d\n", voto_min);
    printf("Media: %.2f\n", media);

    return 0;
}

void leggi_studenti(Studente *s, int n) {
    Studente *p = s;

    for (; p<s+n; p++) {
        printf("Inserisci il nome dello studente: ");
        scanf("%30s", p->nome);

        printf("Inserisci la matricola [12345]: ");
        scanf("%d", &p->matricola);

        do {
            printf("Inserisci il voto [18-30]: ");
            scanf("%d", &p->voto);
        } while (p->voto < 18 || p->voto > 30);
    }
}

void calcola_stats(Studente *s, int n, int *max, int *min, float *media) {
    Studente *p = s;

    *max = s->voto;
    *min = s->voto;
    *media = (float) s->voto;

    for (p=p+1; p < s+n; p++) {
        if (*max < p->voto) {
            *max = p->voto;
        }

        if (*min > p->voto) {
            *min = p->voto;
        }

        *media += (float) p->voto;
    }

    *media /= n;
}

Studente *cerca_studente(Studente *s, int n, int matricola) {
    Studente *p = s;

    for (; p < s+n; p++) {
        if (p->matricola == matricola) {
            return p;
        }
    }

    return NULL;
}