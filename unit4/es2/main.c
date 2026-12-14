#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, index, val;
    int* arr;

    printf("Quanti elementi vuoi inserire?: ");
    scanf("%d", &n);

    arr = (int*) calloc(n,sizeof(int));

    if (arr == NULL) {
        printf("Errore di allocazione.");
        return -1;
    }

    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }

    do {
        printf("\nInserisci un indice in cui inserire un valore a piacimento [1-n]: ");
        scanf("%d", &index);
    } while (index < 1 && index > n);

    printf("Inserisci il valore che vuoi inserire all'indice %d: ", index);
    scanf("%d", &val);

    arr[index-1] = val;

    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}
