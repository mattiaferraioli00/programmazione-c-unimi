#include <stdio.h>

#define N 10

int quadrato(int x) {
    return x*x;
}

int cubo(int x) {
    return quadrato(x) * x;
}

int main(void) {
    for (int i = 1; i <= N; i++) {
        printf("Quadrato di %d = %d\n", i, quadrato(i));
        printf("Cubo di %d = %d\n", i, cubo(i));
    }

    return 0;
}
