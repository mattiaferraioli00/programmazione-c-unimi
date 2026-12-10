#include <stdio.h>

typedef enum { TIPO_INT, TIPO_DOUBLE, TIPO_STRING } TipoValore;

typedef struct {
    TipoValore tipo;
    union {
        int i;
        double d;
        char s[20];
    } valore;
} Variante;

void stampa_variante(Variante v);

int main(void) {
    Variante v[3] = {{TIPO_INT}, {TIPO_DOUBLE}, {TIPO_STRING}};

    for (int i=0; i<3; i++) {
        switch (v[i].tipo) {
            case TIPO_INT:
                printf("Inserisci un numero intero: ");
                scanf("%d", &v[i].valore.i);
                break;
            case TIPO_DOUBLE:
                printf("Inserisci un numero decimale: ");
                scanf("%lf", &v[i].valore.d);
                break;
            case TIPO_STRING:
                printf("Inserisci una stringa: ");
                scanf("%19s", v[i].valore.s);
                break;
            default:
                printf("Error");
                break;
        }

        stampa_variante(v[i]);
    }

    return 0;
}

void stampa_variante(Variante v) {
    switch (v.tipo) {
        case TIPO_INT:
            printf("Tipo intero: %d\n", v.valore.i);
            break;
        case TIPO_DOUBLE:
            printf("Tipo double: %lf\n", v.valore.d);
            break;
        case TIPO_STRING:
            printf("Tipo stringa: %s\n", v.valore.s);
            break;
        default:
            printf("Error");
            break;
    }
}