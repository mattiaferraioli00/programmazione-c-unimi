#include <stdio.h>
#include <stdlib.h>

#define COLONNE 3
#define RIGHE 3

void somma_righe(int (*m)[COLONNE], int righe, int *s);

int main(void) {
    int m[RIGHE][COLONNE] = {{0,0,0},{-1,1,0}, {2,2,2}};
    int s[RIGHE] = {0,0,0};

    somma_righe(m, RIGHE, s);

    for (int i=0; i<RIGHE; i++) {
        printf("Somma riga %d = %d\n", i, s[i]);
    }

    printf("byte tra m1[0] e m1[1]: %d\n", (int)((char *)(m + 1) - (char *)m));

    return 0;
}

void somma_righe(int (*m)[COLONNE], int righe, int *s) {
    for (int i=0; i<righe; i++) {
        for (int j=0; j<COLONNE; j++) {
            *(s+i) += *(*(m+i)+j);
        }
    }
}
