#include <stdio.h>

int main() {
    int num[5];
    for (int aux = 0; aux < 5; aux++) {
        printf("Informe um numero inteiro:");
        scanf("%d", &num[aux]);
    }
    printf("\nVETOR CRESCENTE\n");

    for (int aux = 0; aux < 5; aux++) {
        for (int i = aux + 1; i < 5; i++) {
            if (num[aux] > num[i]) {
                int aux1 = num[aux];
                num[aux] = num[i];
                num[i] = aux1;

            }


        }
    }
    for (int aux = 0; aux < 5; aux++) {
        printf("%d", num[aux]);

    }
    return 0;
}