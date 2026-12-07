#include <stdio.h>
#include <math.h>
#define tam 20
int main(){
    double vetA[tam], soma = 0;
    for (int aux = 0; aux < tam; aux++) {
       printf("posicao %d: \n", aux +  1);
        scanf("%lf", &vetA[aux]);
    }
    for (int aux = 0; aux < 10; aux++) {
        soma += pow(vetA[tam] - vetA[19-1],2);
    }

    printf("%lf", soma);
}