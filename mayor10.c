#include <stdio.h>

int main(void) {
    int valores[10], maximo;

    for (int idx = 0; idx < 10; idx++) {
        printf("Introduce un numero: ");
        scanf("%i", &valores[idx]);
    }

    maximo = valores[0];

    for (int idx = 0; idx < 10; idx++) {
        if (valores[idx] > maximo) {
            maximo = valores[idx];
        }
    }

    printf("El mayor es: %i", maximo);

    return 0;
}