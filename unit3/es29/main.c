#include <stdio.h>
#include <stdlib.h>

void inverti(int *a, int n);

int main(void) {
    int v[5] = {1, 2, 3, 4, 5};

    for (int i=0; i<5; i++) {
        printf("%d ", v[i]);
    }

    inverti(v, 5);

    printf("\narray invertito \n");

    for (int i=0; i<5; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}

void inverti(int *a, int n) {
    if (a == NULL || n <= 1) return;

    int *ps = a;
    int *pe = a + (n-1);

    for (; ps < pe; ps++) {
        int temp = *ps;

        *ps = *pe;
        *pe = temp;

        pe--;
    }
}