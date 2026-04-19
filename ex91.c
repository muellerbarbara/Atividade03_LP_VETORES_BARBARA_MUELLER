#include <stdio.h>

int main(){
    int i, j, repetido = 0;
    float VET[50];

    for(i = 0; i < 50; i++){
        printf("Digite o %d° valor: ", i + 1);
        scanf("%f", &VET[i]);
    }

    for(i = 0; i < 50; i++){
        for(j = i + 1; j < 50; j++){
            if(VET[i] == VET[j]){
                printf("\nO número %.2f repete-se nas posições %d e %d\n", VET[i], i, j);
                repetido = 1;
            }
        }
    }

    if(repetido == 0){
        printf("\nNão existem números repetidos.\n");
    }

    return 0;
}