#include <stdio.h>

int main(){
    int i;
    float V[20];
    for(i = 0; i < 20; i++){
        printf("Digite o %d° valor: ", i + 1);
        scanf("%f", &V[i]);
    }

    printf("Valores na ordem inversa:\n");

    for(i = 19; i >= 0; i--){
        printf("V[%d]: %.2f\n", i, V[i]);
    }

    return 0;
}