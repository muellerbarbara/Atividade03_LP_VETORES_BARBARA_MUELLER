#include <stdio.h>

int main(){
    int i, posicao = 0;
    float Q[20], maior, valor;

    for(i = 0; i < 20; i++){

        do{ 
            printf("Digite o %d° valor: ", i + 1);
            scanf("%f", &valor);
        } while(valor < 0);
        Q[i] = valor;
    }

    maior = Q[0];

    for(i = 1; i < 20; i++){
        if(Q[i] > maior){
            maior = Q[i];
            posicao = i;
        }
    }

    printf("\nMaior valor: %.2f\n", maior);
    printf("Posição: %d\n", posicao);

    return 0;
}