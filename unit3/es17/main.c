#include <stdio.h>

int* massimo(int *v, int n);

int main(void) {
    int V[4] = {15, 23, 7, 14};

    int *p = massimo(V, 4);

    printf("L'elemento più grande si trova in posizione %ld con valore %d", p - V, *p);

    return 0;
}

int* massimo(int *v, int n) {
    int *max = v;

    for (int *p = v+1; p < v + n; p++) {
        if (*p > *max) {
            max = p;
        }
    }

    return max;
}
