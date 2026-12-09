#include <stdio.h>
#include <stdlib.h>

void calcola_stats(double x, double *sum, double *max, double *min, int primo);

int main(void) {
    double x;
    double sum=0.0, max=0.0, min=0.0;
    int primo=1;

    while (1) {
        printf("Inserisci un numero (-1 per terminare): ");
        scanf("%lf", &x);

        if (x == -1) {
            break;
        }
        if (primo) {
            calcola_stats(x, &sum, &max, &min, 1);
            primo = 0;
        } else {
            calcola_stats(x, &sum, &max, &min, 0);
        }

        printf("somma attuale: %d\n", sum);
        printf("valore massimo attuale: %d\n", max);
        printf("valore minimo attuale: %d\n", min);
    }

    return 0;
}

void calcola_stats(double x, double *sum, double *max, double *min, int primo) {
    *sum += x;

    if (primo) {
        *max = x;
        *min = x;
    }

    if (*max < x) {
        *max = x;
    }

    if (*min > x) {
        *min=x;
    }
}