#include <stdio.h>
#include <stdlib.h>

void stampa() {
    printf("Il programma termina.");
}

int main(void) {
    int iterazioni;
    int n=0;

    printf("Inserisci quanti iterazioni deve fare il ciclo: ");
    scanf("%d", &iterazioni);

    for (int i=0; i<iterazioni; i++, n++);

    printf("Il valore di n è: %d\n", n);

    stampa();

    return 0;
}
