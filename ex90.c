#include <stdio.h>

int main(){
    int i, cont = 0;
    float V[30], X;

    for(i = 0; i < 30; i++){
        printf("Digite o %d° valor: ", i + 1);
        scanf("%f", &V[i]);
    }

    printf("Digite o número a ser buscado: ");
    scanf("%f", &X);

    for(i = 0; i < 30; i++){
        if(V[i] == X){
            cont++;
        }
    }

    printf("\nO número %.2f aparece %d vez(es).\n", X, cont);

    return 0;
}