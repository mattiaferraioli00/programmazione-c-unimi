#include <stdio.h>
#include <stdlib.h>

void inverti(int *v, int n);

int main(void) {
    int V[5] = {1, 2, 3, 4, 5};

    printf("VETTORE PRIMA: \n");

    for (int i=0; i<5; i++) {
        printf("%d ", V[i]);
    }

    inverti(V, 5);

    printf("\nVETTORE DOPO: \n");

    for (int i=0; i<5; i++) {
        printf("%d ", V[i]);
    }


    return 0;
}

void inverti(int *v, int n) {
    int *ps = v;
    int *pe = v + (n-1);

    while (*ps < *pe) {
        int temp = *ps;
        *ps = *pe;
        *pe = temp;

        ps++;
        pe--;
    }
}