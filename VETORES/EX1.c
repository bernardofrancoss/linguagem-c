#include <stdio.h>
#define tam 5
int main() {
    float vet1[tam], vet2[tam];
    int vet3[tam];

    for (int aux = 0; aux < tam; aux++) {
        printf("vet1[%d]: ", aux);
        scanf("%f", &vet1[aux]);
    }
    for (int aux = 0; aux < tam; aux++) {
        printf("vet2[%d]: ", aux);
        scanf("%f", &vet2[aux]);
    }

    for (int aux = 0; aux < tam; aux++) {
        if (vet1[aux] == vet2[aux]) {
            vet3[aux] = 1;
        }
        else {
            vet3[aux] = 0;
        }
    }

    for (int aux = 0; aux < tam; aux++) {
        printf("vet1[%d]: %.2f\n", aux, vet1[aux]);
    }

    for (int aux = 0; aux < tam; aux++) {
        printf("vet2[%d]: %.2f\n", aux, vet2[aux]);
    }

    for (int aux = 0; aux < tam; aux++) {
        printf("vet3[%d]: %d\n", aux, vet3[aux]);
    }

    return 0;
}