#include <stdio.h>

int main() {
    int vet1[5], vet2[5], vet3[10];
    for (int aux = 0; aux < 5; aux++) {
        printf("Informe um valor inteiro do vet 1:\n");
        scanf("%d", &vet1[aux]);
    }
    for (int aux = 0; aux < 5; aux++) {
        printf("Informe um valor inteiro do vet 2:\n");
        scanf("%d", &vet2[aux]);
    }
    for (int aux = 0; aux < 5; aux++) {
        vet3[2*aux] = vet1[aux];
        vet3[2*aux+1] = vet2[aux];
    }
printf("\n");
        for (int aux = 0; aux < 10; aux++) {
            printf("%d",vet3[aux]);
        }


}