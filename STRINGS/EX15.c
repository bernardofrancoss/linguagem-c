#include <stdio.h>
#include <string.h>

int main() {
    char frase[200];
    char palavras[50][50];
    int contagens[50] = {0};
    int num_palavras_unicas = 0;
    
    int i = 0, j = 0;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';

    while (frase[i] != '\0') {

        while (frase[i] == ' ' && frase[i] != '\0') {
            i++;
        }
        if (frase[i] == '\0') {
            break;
        }


        char palavra_atual[50];
        int p = 0;
        while (frase[i] != ' ' && frase[i] != '\0') {
            palavra_atual[p] = frase[i];
            p++;
            i++;
        }
        palavra_atual[p] = '\0';


        int encontrada = 0;
        for (j = 0; j < num_palavras_unicas; j++) {
            if (strcmp(palavras[j], palavra_atual) == 0) {
                contagens[j]++;
                encontrada = 1;
                break;
            }
        }


        if (!encontrada) {
            strcpy(palavras[num_palavras_unicas], palavra_atual);
            contagens[num_palavras_unicas] = 1;
            num_palavras_unicas++;
        }
    }


    printf("\nFrequencia de cada palavra:\n");
    for (j = 0; j < num_palavras_unicas; j++) {
        printf("%s: %d vez(es)\n", palavras[j], contagens[j]);
    }

    return 0;
}