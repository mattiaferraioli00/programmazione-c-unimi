#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int V[5] = {4, 8, 15, 16, 23};
    int *p;

    for (p = V; p < &V[5]; p++) {
        printf("%d \n", *p);
    }

    return 0;
}
