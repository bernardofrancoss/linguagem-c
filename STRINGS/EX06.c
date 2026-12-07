#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    int i = 0;

    printf("Digite a frase: ");

    fgets(frase, sizeof(frase), stdin);


    frase[strcspn(frase, "\n")] = '\0';


    while (frase[i] != '\0') {
        if (frase[i] == ' ') {
            printf("\n");
        } else {
            printf("%c", frase[i]);
        }
        i++;
    }

    printf("\n");

    return 0;
}
