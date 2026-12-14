#include <stdio.h>
#include <stdlib.h>

void prev_dangling(int **p);

int main(void) {
    int DIM=5;
    int *arr = malloc(DIM*sizeof(int));

    if (arr == NULL) {
        printf("Errore allocazione");
        return -1;
    }

    for (int i=0; i<DIM; i++) {
        printf("Inserisci un numero in posizione %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    prev_dangling(&arr);
    prev_dangling(&arr);

    return 0;
}

void prev_dangling(int **p) {
    printf("TENTATIVO DI PULIZIA BUFFER RILEVATO. \n");

    if (*p != NULL) {
        free(*p);
        *p = NULL;

        printf("Memoria liberata correttamente.\n");
    } else {
        printf("Errore: tentativo di liberare un puntatore già NULL (double free evitato).\n");
    }
}