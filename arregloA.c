#include <stdio.h>

int main(void){
    int A [5], aux;

    for(int n =0; n < 4; n++){
        printf("ingresa el un valor: \n");
        scanf("%i", &A[n]);
    }

    for (int i = 0; i < 5; i++){

        for(int j=0; j < 4 - 1 - i; j++){
            if(A[j] > A [j +1]){
                aux = A[j];
                A[j] = A[j+1];
                A[j+1]= aux;
            }
        }

    } 
    printf("El arreglo ordenado es:\n");
    for(int n=0; n < 4; n++){
        printf("%i", A[n]);
        printf(", ");
    }
}