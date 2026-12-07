#include <stdio.h>
#define TAMA 5
#define TAMB 10
#define TAMC 15

int main() {
    int vetA[TAMA], vetB[TAMB], vetC[TAMC];
    for (int aux = 0; aux < TAMA; aux++) {
        printf("Informe um valor inteiro:\n");
        scanf("%d", &vetA[aux]);
    }
    for (int aux = 0; aux < TAMB; aux++) {
        printf("Informe um valor inteiro:\n");
        scanf("%d", &vetB[aux]);
    }
    for (int aux = 0; aux < TAMA; aux++) {
        vetC[aux] = vetA[aux];
    }
    for (int aux = 0; aux < TAMB; aux++) {
        vetC[TAMA + aux] = vetB[aux];
    }
    printf("\nVETOR A \n");
    for (int aux = 0; aux < TAMA; aux++) {
        printf("%d ", vetA[aux]);
    }
    printf("\nVETOR B \n");
    for (int aux = 0; aux < TAMB; aux++) {
        printf("%d ", vetB[aux]);
    }
    printf("\nVETOR C \n");
    for (int aux = 0; aux < TAMC; aux++) {
        printf("%d ", vetC[aux]);
    }
    return 0;
}
