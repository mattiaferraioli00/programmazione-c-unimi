#include <stdio.h>

int somma_r(int v[], int n);

int main(void) {
    int n;

    do {
        printf("Quanti elementi vuoi inserire?: ");
        scanf("%d", &n);
    } while (n < 1 || n > 100);

    int v[n], somma;

    for (int i=0; i<n; i++) {
        printf("Inserisci un numero: ");
        scanf("%d", &v[i]);
    }

    somma = somma_r(v, n);

    printf("Somma: %d", somma);

    return 0;
}

int somma_r(int v[], int n) {
    if (n == 0) {
        return 0;
    }

    return v[n-1] + somma_r(v, (n-1));
}