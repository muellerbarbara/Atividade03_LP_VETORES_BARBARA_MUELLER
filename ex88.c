#include <stdio.h>

int main(){
    int i, j = 0, encontrou = 0;
    float V[20], novo[20], X;

    for(i = 0; i < 20; i++){
        printf("Digite o %d° valor: ", i + 1);
        scanf("%f", &V[i]);
    }

    printf("Digite um número para remover: ");
    scanf("%f", &X);

    for(i = 0; i < 20; i++){
        if(V[i] == X){
            encontrou = 1;
        } else {
            novo[j] = V[i];
            j++;
        }
    }

    if(encontrou){
        printf("\nNovo vetor sem o %.2f:\n", X);
        for(i = 0; i < j; i++){
            printf("novo[%d] = %.2f\n", i, novo[i]);
        }
    } else {
        printf("\nO número não existe no vetor.\n");
    }

    return 0;
}