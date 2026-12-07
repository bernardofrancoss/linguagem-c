#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    char caractere;
    int i = 0;
    int posicao = -1;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';

    printf("Digite o caractere a ser buscado: ");
    scanf("%c", &caractere);

    while (frase[i] != '\0') {
        if (frase[i] == caractere) {
            posicao = i;
            break; 
        }
        i++;
    }

    if (posicao != -1) {
        printf("O caractere '%c' apareceu pela primeira vez na posicao: %d\n", caractere, posicao);
    } else {
        printf("O caractere '%c' NAO foi encontrado na frase.\n", caractere);
    }

    return 0;
}