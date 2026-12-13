#include <stdio.h>
#include <stdlib.h>

int *cerca_max(int *a, int n);

int main(void) {
    int v[5] = {1, 2, 3, 4, 5};

    int *massimo = cerca_max(v, 5);
    
    printf("Il valore massimo è %d in posizione %ld", *massimo, massimo - v);

    return 0;
}

int *cerca_max(int *a, int n) {
    if (a == NULL || n <= 0) return NULL;
    int *max=a;
    int *p=a;

    for (; p<a+n; p++) {
        if (*max < *p) {
            max = p;
        }
    }

    return max;
}