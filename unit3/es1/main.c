#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void coefficienti(double *c1, double *c2, double *c3) {
    printf("Inserisci il primo coefficiente: ");
    scanf("%lf", c1);

    printf("Inserisci il secondo coefficiente: ");
    scanf("%lf", c2);

    printf("Inserisci il terzo coefficiente: ");
    scanf("%lf", c3);
}

double discriminante(double c1, double c2, double c3) {
    return (c2*c2) - 4 * c1 * c3;
}

void radici(double c1, double c2, double d) {
    if (d > 0) {
        double x1 = ((-(c2) - sqrt(d)) / (2*c1)) + 0.00;
        double x2 = ((-(c2) + sqrt(d)) / (2*c1)) + 0.00;

        printf("L'equazione ha 2 soluzioni reali x1 = %.2lf e x2 = %.2lf", x1, x2);
    } else if (d == 0) {
        double x = (-(c2) / (2*c1)) + 0.00;

        printf("L'equazione ha 1 soluzione reale x = %.2lf", x);
    } else {
        printf("L'equzione non ha soluzioni reali");
    }
}

int main(void) {
    double a = 0, b = 0, c = 0, d = 0;

    coefficienti(&a, &b, &c);

    printf("\n");

    if (a == 0) {
        printf("L'equazione non è di secondo grado");

        return EXIT_FAILURE;
    }

    printf("\n");

    d = discriminante(a, b, c);

    radici(a, b, d);

    return EXIT_SUCCESS;
}
