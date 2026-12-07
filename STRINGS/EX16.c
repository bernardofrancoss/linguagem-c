#include <stdio.h>

int main() {
    int dia, mes, ano;


    char meses[13][15] = {
        "",
        "janeiro",
        "fevereiro",
        "marco",
        "abril",
        "maio",
        "junho",
        "julho",
        "agosto",
        "setembro",
        "outubro",
        "novembro",
        "dezembro"
    };

    printf("Digite a data (DD/MM/AAAA): ");
    scanf("%d/%d/%d", &dia, &mes, &ano);


    if (mes >= 1 && mes <= 12) {
        printf("Data: %02d/%s/%d\n", dia, meses[mes], ano);
    } else {
        printf("Mes invalido!\n");
    }

    return 0;
}