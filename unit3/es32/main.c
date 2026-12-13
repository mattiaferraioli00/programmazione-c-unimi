#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    int c;

    if (argc < 2) {
        printf("Errore");
        return -1;
    }

    if ((fp = fopen(argv[1], "r")) == NULL) {
        printf("Impossibile aprire il file");
        return -1;
    }

    while ((c = fgetc(fp)) != EOF) {
        putchar(c);
    }

    fclose(fp);

    printf("\n");
    return 0;
}
