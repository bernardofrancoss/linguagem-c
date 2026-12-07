#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    int freq[256] = {0};
    int i = 0, letras_diferentes = 0;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';

    while (frase[i] != '\0') {
        char c = frase[i];


        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            

            if (c >= 'A' && c <= 'Z') {
                c = c + 32;
            }

            if (freq[(unsigned char)c] == 0) {
                freq[(unsigned char)c] = 1;
                letras_diferentes++;
            }
        }
        i++;
    }

    printf("Quantidade de letras diferentes: %d\n", letras_diferentes);

    return 0;
}