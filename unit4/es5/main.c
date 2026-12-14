#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r,c,sum=0;
    int **arr;

    printf("Quante righe vuoi inserire?: ");
    scanf("%d", &r);

    printf("Quante colonne vuoi inserire?: ");
    scanf("%d", &c);

    arr = (int**) malloc(r*sizeof(int*));

    for (int i=0; i<r; i++) {
        arr[i] = (int*) malloc(c*sizeof(int));
    }

    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            printf("Inserisci un valore per la posizione [%d;%d]: ", i+1,j+1);
            scanf("%d", &arr[i][j]);

            sum+=arr[i][j];
        }
    }

    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            printf("%d ", arr[i][j]);
        }

        printf("\n");
    }

    for (int i=0; i<r; i++) {
        free(arr[i]);
    }

    free(arr);

    printf("Somma di tutti gli elementi: %d", sum);

    return 0;
}
