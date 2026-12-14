#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nome[30];
    int voto;
} Studente;

int main(void) {
    int n, c;
    double media=0;

    printf("Quanti studenti vuoi inserire?: ");
    scanf("%d", &n);

    while ((c = getchar()) != '\n' && c != EOF);

    Studente *arr = (Studente*) malloc(n*sizeof(Studente));

    if (arr == NULL) {
        printf("Errore di allocazione.");

        return -1;
    }

    for (int i=0; i<n; i++) {
        printf("Inserisci il nome dello studente %d: ", i+1);
        fgets(arr[i].nome, 30, stdin);
        arr[i].nome[strcspn(arr[i].nome, "\n")] = '\0';


        printf("Inserisci il voto dello studente %d: ", i+1);
        scanf("%d", &arr[i].voto);

        while ((c = getchar()) != '\n' && c != EOF);
    }

    for (int i=0; i<n; i++) {
        printf("[Studente %d] Nome: %s, Voto: %d\n", i+1, arr[i].nome, arr[i].voto);
        media += arr[i].voto;
    }

    printf("Media dei voti: %f", media/n);

    free(arr);

    return 0;
}
