#include <stdio.h>

int somma_cifre(int n);

int main(void) {
    int n, sum;

    do {
        printf("Inserisci un numero intero: ");
        scanf("%d", &n);
    } while (n < 0);

    sum = somma_cifre(n);

    printf("La somma dei numeri in n è: %d", sum);

    return 0;
}

int somma_cifre(int n) {
    if (n<10) {
        return n; // caso base
    }

    return n % 10 + somma_cifre(n / 10); // passo ricorsivo
}
