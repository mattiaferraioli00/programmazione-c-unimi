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
int eta_media(Persona p[], int n);

int main(void) {
    Persona p[MAX];
    int n, media;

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

    media = eta_media(p, n);

    printf("Età media: %d", media);

    return 0;
}

void leggi_persona(Persona *p) {
    printf("Inserisci il tuo nome: ");
    scanf("%19s", p->nome);

    printf("Inserisci il tuo cognome: ");
    scanf("%30s", p->cognome);

    printf("Inserisci la tua eta: ");
    scanf("%d", &p->eta);
}

void stampa_persona(Persona p) {
    printf("Nome: %s, Cognome: %s, Età: %d\n", p.nome, p.cognome, p.eta);
}


void scambia(Persona *a, Persona *b) {
    Persona temp = *a;

    *a = *b;
    *b = temp;
}

void ordina_per_eta(Persona v[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (v[j].eta > v[j + 1].eta) {
                scambia(&v[j], &v[j + 1]);
            }
        }
    }
}

int eta_media(Persona p[], int n) {
    int sum=0;

    for (int i=0; i<n; i++) {
        sum += p[i].eta;
    }

    return sum / n;
}