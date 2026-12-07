#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    char criptografada[100];
    int tamanho, i, j;

    printf("Digite a frase: ");

    fgets(frase, sizeof(frase), stdin);


    tamanho = strlen(frase);
    if (frase[tamanho - 1] == '\n') {
        frase[tamanho - 1] = '\0';
        tamanho--;
    }


    j = 0;
    for (i = tamanho - 1; i >= 0; i--) {
        char c = frase[i];


        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
                c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                criptografada[j] = c;
            } else {
                criptografada[j] = '#';
            }
        } else {
            criptografada[j] = c;
        }
        j++;
    }


    criptografada[j] = '\0';

    printf("Saida: %s\n", criptografada);

    return 0;
}
