#include <stdio.h>

int read_int(int min);
int somma(int v1, int v2);

int main(void) {
    int a,b,sum;

    a = read_int(0);
    b = read_int(10);

    sum = somma(a, b);

    printf("La somma equivale a: %d", sum);

    return 0;
}

int read_int(int min) {
    int x;

    do {
        printf("Inserisci un numero maggiore di %d: ", min);
        scanf("%d", &x);
    } while (x<=min);

    return x;
}

int somma(int v1, int v2) {
    return v1 + v2;
}