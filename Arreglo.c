#include <stdio.h>

int main(void) {
    int datos[5], respaldo;

    for (int idx = 0; idx < 5; idx++) {
        scanf("%i", &datos[idx]);
    }

    for (int idx = 0; idx < 2; idx++) {
        respaldo = datos[idx];
        datos[idx] = datos[4 - idx];
        datos[4 - idx] = respaldo;
    }

    printf("%i%i%i%i%i", datos[0], datos[1], datos[2], datos[3], datos[4]);

    return 0;
}