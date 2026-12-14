#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n,sum=0;
    int *p;

    printf("Quanti elementi vuoi inserire?: ");
    scanf("%d", &n);

    p = (int *) malloc(n * sizeof(int));

    if (p == NULL) {
        printf("Errore di allocazione.");
        return -1;
    }

    for (int i=0; i<n; i++) {
        printf("Inserisci un numero: ");
        scanf("%d", &p[i]);
    }

    for (int i=0; i<n; i++) {
        printf("%d ", p[i]);
        sum += p[i];
    }

    printf("\nSomma totale: %d\n", sum);
    free(p);

    return 0;
}
