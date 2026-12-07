#include <stdio.h>

void imprimeCor(int cor) {
    if (cor == 0) printf("branco");
    else if (cor == 1) printf("rosa");
    else printf("violeta");
}

int main() {
    int a, b, c; /* a = cor da Branca, b = cor da Rosa, c = cor da Violeta */

    for (a = 0; a < 3; a++) {
        for (b = 0; b < 3; b++) {
            for (c = 0; c < 3; c++) {
                /* as 3 cores sao diferentes
                   E ninguem usa a cor do proprio nome
                   E a Rosa nao veste violeta (quem veste violeta respondeu a Rosa) */
                if (a != b && a != c && b != c &&
                    a != 0 && b != 1 && c != 2 &&
                    b != 2) {
                    printf("Dona Branca veste ");
                    imprimeCor(a);
                    printf("\nDona Rosa veste ");
                    imprimeCor(b);
                    printf("\nDona Violeta veste ");
                    imprimeCor(c);
                    printf("\n");
                }
            }
        }
    }
    return 0;
}
