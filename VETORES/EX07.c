#include <stdio.h>

int main() {
    int vet1[10], pos = 0, vetorMaior = 0;
    for (int aux = 0; aux < 5; aux++) {
        printf("Informe um valor inteiro do vet 1:\n");
        scanf("%d", &vet1[aux]);
    }
    for (int aux = 0; aux < 5; aux++) {

       if (vet1[aux] > vetorMaior) {
           vetorMaior = vet1[aux];
           pos = aux;

       }

    }
    printf("O Vetor maior eh %d e esta na posicao %d", vetorMaior, pos+1);
    return 0;

}