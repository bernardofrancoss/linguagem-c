#include <stdio.h>

int contar(int numero, int digito) {
    if (numero == 0) {
        return 0;
    }
    if (numero % 10 == digito) {
        return 1 + contar(numero / 10, digito);
    } else {
        return contar(numero / 10, digito);
    }
}

int main() {
    int numero, digito;
    scanf("%d", &numero);
    scanf("%d", &digito);
    printf("Saida: %d\n", contar(numero, digito));
    return 0;
}
