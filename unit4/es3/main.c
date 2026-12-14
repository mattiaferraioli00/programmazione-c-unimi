#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *arr;
    int x=0, dim=2, count=0;

    arr = (int*) malloc(dim * sizeof(int));

    while (1) {
        printf("Inserisci un valore(-1 per terminare): ");
        scanf("%d", &x);

        if (x==-1) {
            break;
        }

        if (count == dim) {
            int *p;
            dim *= 2;

            p = (int*) realloc(arr, (dim)*sizeof(int));

            if (p == NULL) {
                printf("Errore di allocazione. ");
                free(arr);
                return -1;
            }

            arr = p;
        }

        arr[count] = x;

        count++;
    }

    printf("Elementi inseriti: ");
    for (int i=0; i<dim; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}
