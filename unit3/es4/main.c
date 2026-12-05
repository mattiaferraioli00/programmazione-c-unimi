#include <stdio.h>

int main(void) {
    int x;   /* x locale al main */
    int n;   /* numero di iterazioni */
    int i;

    printf("Valore iniziale di x nel main: ");
    scanf("%d", &x);
    printf("Numero di iterazioni: ");
    scanf("%d", &n);

    printf("Nel main, prima del ciclo:\tx = %d\n", x);

    for (i = 0; i < n; i++) {
        int x = i * 10;   /* x locale al corpo del for: nasconde la x del main */
        printf("Nell'iterazione %d del for:\tx = %d\n", i, x);
    }

    printf("Nel main, dopo il ciclo:\tx = %d\n", x);
    return 0;
}