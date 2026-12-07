#include <stdio.h>
#include <stdlib.h>

int read_int();
long fattoriale(int n);
int conta_cifre(int n);

int main(void) {
    int n;

    n = read_int();
    long f = fattoriale(n);
    long numero_cifre = conta_cifre(n);

    printf("Il fattoriale di %d è %ld\n", n, f);
    printf("Il numero di cifre di %d è %d", n, numero_cifre);

    return 0;
}

int read_int() {
    int x;

    do {
        printf("Inserisci un numero: ");
        scanf("%d", &x);
    } while (x <= 0);

    return x;
}

long fattoriale(int n) {
    long f=1;

    for (int i=1; i<=n; i++) {
        f*=i;
    }

    return f;
}

int conta_cifre(int n) {
    int i = 0;

    do {
        n = n /10;
        i++;
    } while (n > 0);

    return i;
}