#include <stdio.h>

typedef struct {
    char nome[51];
    char cognome[51];
    int eta;
} Persona;

void leggi_persona(Persona *p);
void stampa_persona(Persona p);
Persona anzianita(Persona *p);

int main(void) {
    Persona p[3];

    for (int i=0; i<3; i++) {
        leggi_persona(&p[i]);
    }

    for (int i=0; i<3; i++) {
        stampa_persona(p[i]);
    }

    Persona anziana = anzianita(p);

    stampa_persona(anziana);

    return 0;
}


void leggi_persona(Persona *p) {
    printf("Inserisci il tuo nome: ");
    scanf("%50s", p->nome);

    printf("Inserisci il tuo cognome: ");
    scanf("%50s", p->cognome);


    printf("Inserisci la tua età: ");
    scanf("%d", &p->eta);
}

void stampa_persona(Persona p) {
    printf("Nome: %s\n", p.nome);
    printf("Cognome: %s\n", p.cognome);
    printf("Età: %d\n", p.eta);
}

Persona anzianita(Persona *p) {
    Persona a = p[0];

    for (Persona *i = p + 1; i < p+3; i++) {
        if (i->eta > a.eta) {
            a = *i;
        }
    }

    return a;
}