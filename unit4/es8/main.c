#include <stdio.h>

int mcd(int a, int b);

int main(void) {
    int a, b, result;

    do {
        printf("Inserisci il primo numero: ");
        scanf("%d", &a);
    } while (a < 0);

    do {
        printf("Inserisci il secondo numero: ");
        scanf("%d", &b);
    } while (b < 0);

    result = mcd(a,b);

    printf("MCD: %d", result);

    return 0;
}

int mcd(int a, int b) {
    if (b==0) {
        return a;
    }

    return mcd(b, a%b);
}