#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    char nova_frase[100];
    int i = 0, j = 0;
    int espaco_encontrado = 0;

    printf("Digite a frase com espacos excedentes: ");

    fgets(frase, sizeof(frase), stdin);


    frase[strcspn(frase, "\n")] = '\0';


    while (frase[i] == ' ') {
        i++;
    }


    while (frase[i] != '\0') {
        if (frase[i] != ' ') {
            nova_frase[j] = frase[i];
            j++;
            espaco_encontrado = 0;
        } else {
            if (espaco_encontrado == 0) {
                nova_frase[j] = ' ';
                j++;
                espaco_encontrado = 1;
            }
        }
        i++;
    }


    if (j > 0 && nova_frase[j - 1] == ' ') {
        j--;
    }


    nova_frase[j] = '\0';


    printf("Frase limpa: %s\n", nova_frase);

    return 0;
}
