#include <stdio.h>

int main(){
    int i, iguais = 0;
    float V1[15], V2[15];

    for(i = 0; i < 15; i++){
        printf("Digite o %d° número: ", i + 1);
        scanf("%f", &V1[i]);
    }

    for(i = 0; i < 15; i++){
        printf("Digite o %d° número: ", i + 1);
        scanf("%f", &V2[i]);
    }

    for(i = 0; i < 15; i++){
        if(V1[i] == V2[i]){
            iguais++;
        }
    }

    printf("\nQuantidade de valores iguais na mesma posição: %d\n", iguais);

    return 0;
}