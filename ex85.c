#include <stdio.h>

int main(){
    int i, abaixoMedia = 0;
    float temp[365], soma = 0, media;
    float menor, maior;

    for(i = 0; i < 365; i++){
        printf("Digite a temperatura do %d° dia: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];
    }

    media = soma / 365;
    menor = temp[0];
    maior = temp[0];

    for(i = 0; i < 365; i++){
        if(temp[i] < menor){
            menor = temp[i];
        }

        if(temp[i] > maior){
            maior = temp[i];
        }

        if(temp[i] < media){
            abaixoMedia++;
        }
    }
    
    printf("\nMenor temperatura: %.2f\n", menor);
    printf("Maior temperatura: %.2f\n", maior);
    printf("Media anual: %.2f\n", media);
    printf("Dias abaixo da media: %d\n", abaixoMedia);

    return 0;
}