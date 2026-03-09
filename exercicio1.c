#include <stdio.h>

int main(){

    float nota1[30], nota2[30], media[30];
    float mediaTurma = 0;
    int i;

    // Leitura das notas
    for(i = 0; i < 30; i++){
        printf("Aluno %d\n", i+1);

        printf("Digite a primeira nota: ");
        scanf("%f", &nota1[i]);

        printf("Digite a segunda nota: ");
        scanf("%f", &nota2[i]);

        media[i] = (nota1[i]*2 + nota2[i]*3) / 5;

        mediaTurma += media[i];
    }

    // Calculando media da turma
    mediaTurma = mediaTurma / 30;

    printf("\nMedia da turma: %.2f\n", mediaTurma);

    printf("\nAlunos acima da media da turma:\n");

    // Mostrar alunos acima da média
    for(i = 0; i < 30; i++){
        if(media[i] > mediaTurma){
            printf("\nAluno %d\n", i+1);
            printf("Nota 1: %.2f\n", nota1[i]);
            printf("Nota 2: %.2f\n", nota2[i]);
            printf("Media: %.2f\n", media[i]);
        }
    }

    return 0;
}
