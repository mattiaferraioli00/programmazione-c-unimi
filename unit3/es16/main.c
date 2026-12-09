#include <stdio.h>
#include <stdlib.h>

int somma(int *v, int n);

int main(void) {
    int V[8] = {1, 2, 3, 4, 5, 6, 7, 8};

    int sum = somma(V, 8);

    printf("Somma dell'intero vettore: %d\n", sum);

    int sum2 = somma(&V[4], 8/2);

    printf("Somma di metà vettore: %d", sum2);


    return 0;
}

int somma(int *v, int n) {
    int sum=0;
    int *p;

    for (p = v; p < v + n; p++) {
        sum+=*p;
    }

    return sum;
}