#include <stdio.h>
#include <stdlib.h>

#define DIM 3

typedef struct {
    char nome[30];
    char cognome[30];
    char telefono[20];
} Contatto;

int main(void) {
    Contatto rubrica[3] = {
        {"Mario", "Rossi", "3331234567"},
        {"Anna", "Bianchi", "3479876543"},
        {"Luca", "Verdi", "3205551234"}
    };
    Contatto c;
    FILE *fp;

    /* Passo 1: creazione del file binario */
    fp = fopen("rubrica.dat", "wb");
    if (fp == NULL) {
        printf("Errore nella creazione del file.\n");
        return 1;
    }
    fwrite(rubrica, sizeof(Contatto), 3, fp);
    fclose(fp);

    /* Passo 2: lettura e stampa */
    fp = fopen("rubrica.dat", "rb");
    if (fp == NULL) {
        printf("Errore nell'apertura del file.\n");
        return 1;
    }
    while (fread(&c, sizeof(Contatto), 1, fp) == 1) {
        printf("Nome: %s\n", c.nome);
        printf("Cognome: %s\n", c.cognome);
        printf("Telefono: %s\n", c.telefono);
        printf("------------------------\n");
    }
    fclose(fp);
    return 0;

}

