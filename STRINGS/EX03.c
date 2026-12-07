#include <stdio.h>

int main() {
    char texto[] = "Caneta Azul";
    int i = 0, vogais = 0;

    while (texto[i] != '\0') {
        char c = texto[i];

        if (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u' || c == 'A' ||
            c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vogais++;
            }

        i++;
    }

    printf("Quantidade de vogais: %d\n", vogais);
    return 0;
}