#include <stdio.h>

int main(void) {
    int vecA[5], vecB[5], suma[5], pos, cantidad;

    printf("cantidad a guardar en A y B: ");
    scanf("%d", &cantidad);
    if (cantidad > 5 || cantidad <= 0) {
        printf("numero no valido \n");
    }

    for (pos = 0; pos < cantidad; pos++) {
        printf("A[%d] = ", pos);
        scanf("%d", &vecA[pos]);
    }

    for (pos = 0; pos < cantidad; pos++) {
        printf("B[%d] = ", pos);
        scanf("%d", &vecB[pos]);
    }

    for (pos = 0; pos < cantidad; pos++) {
        suma[pos] = vecA[pos] + vecB[pos];
        printf("C[%d] = %d\n", pos, suma[pos]);
    }

    return 0;
}