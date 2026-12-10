#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nome[51];
    char cognome[51];
    int eta;
} Persona;

void stampa_persona(Persona p);

int main(void) {
    Persona mattia;

    strcpy(mattia.nome, "Mattia");
    strcpy(mattia.cognome, "Ferraioli");
    mattia.eta = 23;

    stampa_persona(mattia);

    return 0;
}

void stampa_persona(Persona p) {
    printf("Nome: %s\n", p.nome);
    printf("Cognome: %s\n", p.cognome);
    printf("Età: %d\n", p.eta);
}