#include <stdio.h>

int read_int();
int fibonacci(int n);

int main(void){
    //il programma calcola F(n)

    int n = read_int();

    int fibo = fibonacci(n);

    printf("%d\n",fibo);
    return 0;
}

int read_int() {
    int x;

    do {
        printf("Inserisci un numero: ");
        scanf("%d", &x);
    } while (x <= 0);

    return x;
}

int fibonacci(int n) {
    int f_i=1;
    int f_prec=1; //valori iniziali F(2)=F(1)=1

    for (int i=3; i<=n; i++){ //il ciclo comincia da i=3
        int aux=f_i; //variabile ausiliaria aux

        f_i += f_prec; //somma ad f_i il valore di f_prec
        f_prec=aux; //f_prec = f_i prima dell'iterazione
    }

    return f_i;
}