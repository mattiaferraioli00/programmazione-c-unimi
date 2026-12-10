#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[51];
    char cognome[51];
    int eta;
} Persona;

void leggi_persona(Persona *p);
void stampa_persona(Persona p);

int main(void) {
    Persona mattia;
    leggi_persona(&mattia);

    stampa_persona(mattia);

    return 0;
}

void leggi_persona(Persona *p) {
    printf("Inserisci il tuo nome: ");
    if (fgets(p->nome, 51, stdin) == NULL) {
        printf("Errore in lettura!\n");
        return;
    };

    printf("Inserisci il tuo cognome: ");
    if (fgets(p->cognome, 51, stdin) == NULL) {
        printf("Errore in lettura!\n");
        return;
    };

    printf("Inserisci la tua età: ");
    scanf("%d", &p->eta);
}

void stampa_persona(Persona p) {
    printf("Nome: %s\n", p.nome);
    printf("Cognome: %s\n", p.cognome);
    printf("Età: %d\n", p.eta);
}