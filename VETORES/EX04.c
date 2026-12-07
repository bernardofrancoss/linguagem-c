#include <stdio.h>
#define TAM 5

int main() {
    int vetOri[TAM];
    for (int aux = 0; aux < TAM; aux++) {
        printf("Informe um valor inteiro:\n");
        scanf("%d", &vetOri[aux]);
    }
    printf("VETOR ORIGINAL:\n");
    for (int aux = 0; aux < TAM; aux++) {
        printf("%d", vetOri[aux]);
    }
    printf("\nVETOR INVERTIDO:\n");
    for (int aux = TAM - 1; aux >= 0; aux--) {
        printf("%d", vetOri[aux]);
    }
}
