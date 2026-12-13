#include <stdio.h>
#include <stdlib.h>

int min_max(int *a, int n, int *min, int *max);

int main(void) {
    int arr[5] = {4,5,3,1,2};
    int min=0, max=0;

    int successful = min_max(arr, 5, &min, &max);

    if (successful == 0) {
        printf("Max: %d, Min: %d", max, min);
    } else {
        printf("Errore");
    }

    return 0;
}

int min_max(int *a, int n, int *min, int *max) {
    if (a == NULL || min == NULL || max == NULL || n<=0) {
        return -1;
    }

    *min = *a;
    *max = *a;

    for (int *p = a+1; p < a + n; p++) {
        if (*p < *min) {
            *min = *p;
        }

        if (*p > *max) {
            *max = *p;
        }
    }

    return 0;
}