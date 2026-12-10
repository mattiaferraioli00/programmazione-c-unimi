#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    char nome[31];
    char cognome[31];
    int eta;
} Persona;

void leggi_persona(Persona *p);
void stampa_persona(Persona p);
void scambia(Persona *a, Persona *b);
void ordina_per_eta(Persona p[], int n);

int main(void) {
    Persona p[MAX];
    int n;

    do {
        printf("Inserisci un numero tra 1 e %d: ", MAX);
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    for (int i=0; i<n; i++) {
        leggi_persona(&p[i]);
    }

    ordina_per_eta(p, n);

    printf("ELENCO ORDINATO: \n");

    for (int i=0; i<n; i++) {
        stampa_persona(p[i]);
    }

    return 0;
}

void leggi_persona(Persona *p) {
    printf("Inserisci il tuo nome: ");
    scanf("%19s", p->nome);

    printf("Inserisci il tuo cognome: ");
    scanf("%19s", p->cognome);

    printf("Inserisci la tua eta: ");
    scanf("%d", &p->eta);
}

void stampa_persona(Persona p) {
    printf("Nome: %s\n", p.nome);
    printf("Cognome: %s\n", p.cognome);
    printf("Età: %d\n", p.eta);
}


void scambia(Persona *a, Persona *b) {
    Persona temp = *a;

    *a = *b;
    *b = temp;
}

void ordina_per_eta(Persona p[], int n) {
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (p[i].eta < p[j].eta) {
                scambia(&p[i], &p[j]);
            }
        }
    }
}