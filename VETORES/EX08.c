#include <stdio.h>

int main() {
    int idade[10], idadeMaior = 0, idadeMenor = 1000;
    int cont = 0, cont1 = 0, media = 0, soma = 0;
    for (int aux = 0; aux < 10; aux++) {
        printf("Informe a idade do Aluno:");
        scanf("%d", &idade[aux]);
        soma += idade[aux];
        if (idade[aux] <= 16) {
            cont++;
        }else
            cont1++;
        if (idade[aux] > idadeMaior) {
            idadeMaior = idade[aux];
        }
        if (idade[aux] < idadeMenor) {
            idadeMenor = idade[aux];
        }
    }
    media = soma / 10;
    printf("\n RESULTADOS \n");
    printf("A quantidade de alunos com idade menor ou igual a 16 eh: %d \n", cont);
    printf("A quantidade de alunos com idade maior que 16 eh: %d \n", cont1);
    printf("A idade media da turma eh: %d \n", media);
    printf("A idade do aluno mais velho eh: %d\n", idadeMaior );
    printf("A idade do aluno mais novo eh: %d\n", idadeMenor );
    return 0;
}