#include <stdio.h>

void stampa() {
    printf("Il programma è terminato");
}

int main(void) {
    int n = 0;
    int contatore;

    printf("Inserisci il numero di iterazioni richieste: ");
    scanf("%d", &contatore);

    for (int i=0; i<contatore; i++, n++);

    printf("Il numero è stato incrementato %d volta/e\n", n);

    stampa();

    return 0;
}
