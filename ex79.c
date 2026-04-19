#include <stdio.h>

int main(){
    int i, acima = 0;
    float notasAlunos[20], soma = 0, media;

    for(i = 0; i < 20; i++){
        
        do {
            printf("Insira a nota do %d° aluno: ", i + 1);
            scanf("%f", &notasAlunos[i]);

            if(notasAlunos[i] < 0 || notasAlunos[i] > 10){
                printf("Nota inválida!\n");
            }

        } while(notasAlunos[i] < 0 || notasAlunos[i] > 10);

        soma += notasAlunos[i];
    }
    
    media = soma / 20;

    for(i = 0; i < 20; i++){
        if(notasAlunos[i] > media){
            acima++;
        }
    }

    printf("\nA média da turma foi de %.2f.\n", media);
    printf("%d alunos ficaram acima dessa média.\n", acima);
    
    return 0;
}