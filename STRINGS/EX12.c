#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    char caractere;
    int i = 0, contador = 0;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';

    printf("Digite o caractere a ser buscado: ");
    scanf("%c", &caractere);


    while (frase[i] != '\0') {
        if (frase[i] == caractere) {
            contador++;
        }
        i++;
    }


    if (contador > 0) {
        printf("O caractere '%c' foi encontrado %d vez(es) na frase.\n", caractere, contador);
    } else {
        printf("O caractere '%c' NAO foi encontrado na frase.\n", caractere);
    }

    return 0;
}