#include <stdio.h>

int main(){
    int i;
    float A[10], M[10], X;

    for(i = 0; i < 10; i++){
        printf("Digite o %d° número: \n", i +1);
        scanf("%f", &A[i]);
    }
    
    printf("Digite um fator multiplicatório: \n");
    scanf("%f", &X);

    for(i = 0; i < 10; i++){
        M[i] = A[i] * X;   
    }

    printf("Vetor M: \n");

    for(i = 0; i < 10; i++){
        printf("M[%d] = %.2f\n", i, M[i]);
    }

    return 0;
}