#include <stdio.h>
#include <stdlib.h>

long fattoriale(int n);

int main(void) {
    int n;
    long fatt;

    do {
        printf("Inserisci un numero intero [0-15]: ");
        scanf("%d", &n);
    } while (n < 0 || n > 15);

    fatt = fattoriale(n);

    printf("Il fattoriale di %d è: %lu", n, fatt);

    return 0;
}

long fattoriale(int n) {
    if (n==0) {
        return 1;
    }

    return n * fattoriale(n-1);
}