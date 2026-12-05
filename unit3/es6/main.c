#include <stdio.h>
#include <stdlib.h>

int stampa(int n);

int main(void) {
    char s[256];

    printf("Inserisci numero di stampe: ");
    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 1;
    }

    if (stampa(atoi(s)) < 0) {
        printf("Errore.\n");
    }

    return 0;
}

int stampa(int n) {
    if (n > 20)
        return -1;

    for (; n > 0; n--)
        printf("Ciao - (%d).\n", n);

    return 0;
}
