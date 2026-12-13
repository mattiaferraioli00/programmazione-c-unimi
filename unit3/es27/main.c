#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_MEMBRI 10

typedef struct {
    char nome[30];
    char cognome[30];
    int eta;
} Persona;

typedef struct {
    char nome_gruppo[30];
    Persona membri[MAX_MEMBRI];
    int num_membri;
} Gruppo;

void leggi_gruppo(Gruppo *g);
void leggi_persona(Persona *p);
void stampa_gruppo(const Gruppo *g);
int cerca_per_cognome(const Gruppo *g, const char *cognome);

int main(void) {
    Gruppo primoGruppo;
    char cognome[30];

    leggi_gruppo(&primoGruppo);
    stampa_gruppo(&primoGruppo);

    printf("Inserisci il cognome da cercare: ");
    scanf("%29s", cognome);

    int trovato = cerca_per_cognome(&primoGruppo, cognome);

    if (trovato != -1) {
        printf("Cognome trovato: %s in posizione %d\n", primoGruppo.membri[trovato].cognome, trovato);
    } else {
        printf("Cognome non presente\n");
    }

    return 0;
}

void leggi_gruppo(Gruppo *g) {
    printf("Inserisci il nome del gruppo: ");
    scanf("%29s", g->nome_gruppo);

    do {
        printf("Inserisci quante persone ci sono nel gruppo: ");
        scanf("%d", &g->num_membri);
    } while (g->num_membri < 1 || g->num_membri > MAX_MEMBRI);

    for (int i=0; i < g->num_membri; i++) {
        leggi_persona(&g->membri[i]);
    }
}

void leggi_persona(Persona *p) {
    printf("Inserisci nome: ");
    scanf("%29s", p->nome);

    printf("Inserisci cognome: ");
    scanf("%29s", p->cognome);

    printf("Inserisci età: ");
    scanf("%d", &p->eta);
}

void stampa_gruppo(const Gruppo *g) {
    int sum = 0;

    printf("Nome gruppo: %s\n", g->nome_gruppo);

    for (int i=0; i<g->num_membri; i++) {
        printf("Nome: %s, Cognome: %s, età: %d\n", g->membri[i].nome, g->membri[i].cognome, g->membri[i].eta);
        sum+=g->membri[i].eta;
    }

    printf("Età media: %d\n", sum/g->num_membri);
}

int cerca_per_cognome(const Gruppo *g, const char *cognome) {
    for (int i=0; i<g->num_membri; i++) {
        if (strcmp(g->membri[i].cognome, cognome) == 0) {
            return i;
        }
    }

    return -1;
}