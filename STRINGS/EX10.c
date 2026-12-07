#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    char frase_duplicada[200];
    int tamanho, i, j;

    printf("Digite a frase: ");
    fgets(frase, sizeof(frase), stdin);

    tamanho = strlen(frase);
    if (frase[tamanho - 1] == '\n') {
        frase[tamanho - 1] = '\0';
        tamanho--;
    }

    j = 0;
    for (i = 0; i < tamanho; i++) {
        frase_duplicada[j] = frase[i];
        j++;

        frase_duplicada[j] = frase[i];
        j++;
    }

    frase_duplicada[j] = '\0';

    printf("Saida: %s\n", frase_duplicada);

    return 0;
}
