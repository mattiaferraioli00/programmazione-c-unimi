#include <stdio.h>
#include <stdlib.h>

typedef enum {
    OPERANDI = '0',
    ADDIZIONE = '1',
    SOTTRAZIONE = '2',
    MOLTIPLICAZIONE = '3',
    DIVISIONE = '4',
    ESCI = '5'
} operazione;

double read_double();
void svuota_buffer();
void display_scelte();
double somma(double a, double b);
double sottrazione(double a, double b);
double moltiplicazione(double a, double b);
double divisione(double a, double b);
int check_operandi(int operandi_ok);

int main(void) {
    double a,b;
    operazione op;
    int operandi_ok = 0;
    int continua = 1;

    while (continua) {
        display_scelte();
        printf("> ");
        op = getchar();

        if (op != '\n') {
            svuota_buffer();
        }

        switch (op) {
            case OPERANDI:
                a = read_double();
                b = read_double();

                svuota_buffer();

                operandi_ok = 1;

                break;
            case ADDIZIONE:
                if (check_operandi(operandi_ok)) {
                    printf("Il risultato dell'operazione è: %.2lf\n", somma(a,b));
                }
                break;
            case SOTTRAZIONE:
                if (check_operandi(operandi_ok)) {
                    printf("Il risultato dell'operazione è: %.2lf\n", sottrazione(a,b));
                }
                break;
            case MOLTIPLICAZIONE:
                if (check_operandi(operandi_ok)) {
                    printf("Il risultato dell'operazione è: %.2lf\n", moltiplicazione(a,b));
                }
                break;
            case DIVISIONE:
                if (check_operandi(operandi_ok)) {
                    if (b != 0) {
                        printf("Il risultato dell'operazione è: %.2lf\n", divisione(a,b));
                    } else {
                        printf("Il divisore deve essere diverso da 0\n");
                    }
                }

                break;
            case ESCI:
                continua = 0;
                break;
            default:
                printf("Scelta non valida \n");
        }
    }


    return 0;
}

double somma(double a, double b) {
    return a+b;
}

double sottrazione(double a, double b) {
    return a-b;
}

double moltiplicazione(double a, double b) {
    return a*b;
}

double divisione(double a, double b) {
    return a/b;
}



double read_double() {
    double x;

    printf("Inserisci un numero: ");
    scanf("%lf", &x);

    return x;
}

void display_scelte() {
    printf("0. Operandi\n");
    printf("1. Addizione\n");
    printf("2. Sottrazione\n");
    printf("3. Moltiplicazione\n");
    printf("4. Divisione\n");
    printf("5. Esci\n");
}

void svuota_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int check_operandi(int operandi_ok) {
    if (!operandi_ok)
        printf("Inserire gli operandi prima di effettuare operazioni.\n");
    return operandi_ok;
}