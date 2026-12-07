#include <stdio.h>

int read_int();
int somma(int v1, int v2);

int main(void) {
    int a,b,sum;

    a = read_int();
    b = read_int();

    sum = somma(a, b);

    printf("La somma equivale a: %d", sum);

    return 0;
}

int read_int() {
    int x;

    do {
        printf("Inserisci un numero maggiore di 0: ");
        scanf("%d", &x);
    } while (x<=0);

    return x;
}

int somma(int v1, int v2) {
    return v1 + v2;
}