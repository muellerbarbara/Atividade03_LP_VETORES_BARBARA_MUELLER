#include <stdio.h>

int main(){
    int i, N;

    do{
        printf("Digite o tamanho desejado para os vetores: ");
        scanf("%d", &N);
    } while(N <= 0);

    float A[N], B[N], soma[N];

    for(i = 0; i < N; i++){
        printf("Digite o %d° valor do vetor A: ", i + 1);
        scanf("%f", &A[i]);
    }

    for(i = 0; i < N; i++){
        printf("Digite o %d° valor do vetor B: ", i + 1);
        scanf("%f", &B[i]);
    }

    for(i = 0; i < N; i++){
        soma[i] = A[i] + B[i];
    }

    printf("\nVetores Somados:\n");
    for(i = 0; i < N; i++){
        printf("soma[%d] = %.2f\n", i + 1, soma[i]);
    }

    return 0;
}