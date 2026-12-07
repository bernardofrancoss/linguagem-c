#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    char limpa[100];
    int i = 0, j = 0;
    int espaco_encontrado = 0;
    int palavras = 0;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);

    frase[strcspn(frase, "\n")] = '\0';

    while (frase[i] == ' ') {
        i++;
    }

    while (frase[i] != '\0') {
        if (frase[i] != ' ') {
            limpa[j] = frase[i];
            j++;
            espaco_encontrado = 0;
        } else {
            if (espaco_encontrado == 0) {
                limpa[j] = ' ';
                j++;
                espaco_encontrado = 1;
            }
        }
        i++;
    }

    if (j > 0 && limpa[j - 1] == ' ') {
        j--;
    }

    limpa[j] = '\0';

    if (j > 0) {
        palavras = 1;
        for (int k = 0; k < j; k++) {
            if (limpa[k] == ' ') {
                palavras++;
            }
        }
    } else {
        palavras = 0;
    }

    printf("\nFrase corrigida: [%s]\n", limpa);
    printf("Quantidade de palavras: %d\n", palavras);

    return 0;
}
