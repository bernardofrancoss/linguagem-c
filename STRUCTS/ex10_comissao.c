#include <stdio.h>

int main() {
    float salario, vendas, comissao, salarioFinal;

    printf("Salario fixo: ");
    scanf("%f", &salario);
    printf("Total de vendas: ");
    scanf("%f", &vendas);

    comissao = vendas * 0.06;          /* 6% de comissao */
    salarioFinal = salario + comissao;

    printf("\nSalario fixo:  R$ %.2f\n", salario);
    printf("Total vendas:  R$ %.2f\n", vendas);
    printf("Comissao (6%%): R$ %.2f\n", comissao);
    printf("Salario final: R$ %.2f\n", salarioFinal);
    return 0;
}
