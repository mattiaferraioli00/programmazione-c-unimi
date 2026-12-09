#include <stdio.h>
#include <stdlib.h>

int *cerca(int *v, int n, int x);

int main(void) {
    int V[5] = {1, 2, 3, 4, 5};
    int x;

    printf("Che numero vuoi cercare?: ");
    scanf("%d", &x);

    int *p = cerca(V, 5, x);

    if (p == NULL) {
        printf("Non trovato");
    } else {
        printf("Trovato in posizione %td", p - V);
    }

    return 0;
}

int *cerca(int *v, int n, int x) {
    for (int *p = v; p < v + n; p++) {
        if (*p == x) {
            return p;
        }
    }

    return NULL;
}
