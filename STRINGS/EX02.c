#include <stdio.h>

int main() {
    char numeros[10];

    printf("Digite 9 caracteres numericos: ");
    scanf("%9s", numeros);

    printf("\nFormatado: ");

    for (int i = 0; i < 9; i++) {

        printf("%c", numeros[i]);


        if (i == 2 || i == 5) {
            printf(".");
        }

        else if (i == 7) {
            printf(",");
        }
    }

    printf("\n");
    return 0;
}