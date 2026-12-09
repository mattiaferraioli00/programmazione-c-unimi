#include <stdio.h>

int main(void) {

    int x=5;
    int y=10;

    int *px = &x;
    int *py = &y;

    printf("Puntatore di x PRIMA: %d\n", *px);
    printf("Puntatore di y PRIMA: %d\n", *py);

    int *temp;

    temp = py;
    py = px;
    px = temp;

    printf("Puntatore di x DOPO: %d\n", *px);
    printf("Puntatore di y DOPO: %d", *py);

    return 0;
}
