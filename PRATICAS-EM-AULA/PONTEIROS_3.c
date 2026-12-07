#include <stdio.h>

int main() {
    int num[] = {1, 2 , 3 , 4 ,5};
    int soma = 0;
    int *p = num;

    for (int aux = 0; aux <= 4; aux++) {
        printf("%d\n", *p + aux);

        soma += *p + aux ;
    }
    printf("%d", soma);
    return 0;
}