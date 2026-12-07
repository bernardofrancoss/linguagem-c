#include <stdio.h>

int main() {

    char primeiro_nome[50], nome_subsequente[50], sobrenome[50];

    // Lendo o primeiro nome
    printf("Digite o primeiro nome: ");
    scanf("%49s", primeiro_nome);


    printf("Digite o nome subsequente: ");
    scanf("%49s", nome_subsequente);


    printf("Digite o sobrenome: ");
    scanf("%49s", sobrenome);


    printf("\nNome completo: %s %s %s\n", primeiro_nome, nome_subsequente, sobrenome);

    return 0;
}