#include <stdio.h>

int main(){
    int i, posicao = 0;
    float Q[20], valor, menor;

    for(i = 0; i < 20; i++){

        do {
            printf("Digite o %d° valor: ", i + 1);
            scanf("%f", &valor);
        } while(valor <= 0);

        Q[i] = valor;
    }

    menor = Q[0];

    for(i = 1; i < 20; i++){

        if(Q[i] < menor){
            menor = Q[i];
            posicao = i;
        }
    }

    printf("\nMenor valor: %.2f\n", menor);
    printf("Posição do menor: %d\n", posicao);

    return 0;
}