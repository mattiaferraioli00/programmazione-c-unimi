#include <stdio.h>

void reverse(char* x, char* t);


int main(void) {
    char str1[BUFSIZ], str2[BUFSIZ];

    printf("Inserisci una stringa: ");

    if( fgets (str1, BUFSIZ, stdin) ==NULL ) {
        printf("Errore in lettura!\n");
        return -1;
    }
    int i = 0;

    for (;str1[i] != '\n' && str1[i] != '\0'; i++);

    str1[i] = '\0';

    reverse(str1, str2);

    printf("La stringa al contrario e':\n%s\n", str2);

    return 0;
}

void reverse(char *x, char *t) {
    char *p = x;

    while (*p != '\0') {
        p++;
    }

    while (p > x) {
        p--;
        *t = *p;
        t++;
    }
    *t = '\0';
}