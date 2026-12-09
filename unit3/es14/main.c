#include <stdio.h>
#include <stdlib.h>

void scambia(int *a, int *b);

int main(void) {
    int x = 0;
    int y = 1;

    int *px = &x;
    int *py = &y;

    printf("X = %d, Y = %d\n", x, y);

    scambia(&x, &y); // VERIFICA

    printf("X = %d, Y = %d", x, y);

    return 0;
}

void scambia(int *a, int *b) {
    int temp = *a;

    *a = *b;
    *b = temp;
}