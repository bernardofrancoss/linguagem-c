#include <stdio.h>
#include <ctype.h>

int main() {
    char frase[] = "Spider man";
    int i = 0, palavras = 0;
    int na_palavra = 0;
    while (frase[i] != '\0') {
        if (isspace(frase[i])) {
            na_palavra = 0;
        } else if (na_palavra == 0) {
            na_palavra = 1;
            palavras++;
        }

        i++;
    }

    printf("Quantidade de palavras: %d\n", palavras);
    return 0;
}
