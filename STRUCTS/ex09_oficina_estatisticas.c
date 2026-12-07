#include <stdio.h>

#define MAX 100

typedef struct Data {
    int dia;
    int mes;
    int ano;
} Data;

typedef struct OS {
    int numero;
    Data data;
    float valor;
    char servico[100];
    char cliente[50];
} OS;

void leOS(OS *o) {
    printf("Numero da OS: ");
    scanf("%d", &o->numero);
    printf("Data - dia: ");
    scanf("%d", &o->data.dia);
    printf("Data - mes: ");
    scanf("%d", &o->data.mes);
    printf("Data - ano: ");
    scanf("%d", &o->data.ano);
    printf("Valor: ");
    scanf("%f", &o->valor);
    printf("Servico realizado: ");
    scanf(" %[^\n]", o->servico);
    printf("Cliente: ");
    scanf(" %[^\n]", o->cliente);
}

float mediaValores(OS *v, int n) {
    float soma = 0;
    int i;
    for (i = 0; i < n; i++) {
        soma = soma + v[i].valor;
    }
    return soma / n;
}

/* retorna o INDICE da OS mais cara */
int indiceMaisCara(OS *v, int n) {
    int i, pos = 0;
    for (i = 1; i < n; i++) {
        if (v[i].valor > v[pos].valor) pos = i;
    }
    return pos;
}

int main() {
    OS ordens[MAX];
    int n, i, pos;

    printf("Quantas ordens de servico? ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Quantidade invalida.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\n--- OS %d ---\n", i + 1);
        leOS(&ordens[i]);
    }

    pos = indiceMaisCara(ordens, n);
    printf("\nMedia dos valores: R$ %.2f\n", mediaValores(ordens, n));
    printf("Servico mais caro:\n");
    printf("  Cliente: %s\n", ordens[pos].cliente);
    printf("  Servico: %s\n", ordens[pos].servico);
    printf("  Data: %02d/%02d/%04d\n", ordens[pos].data.dia, ordens[pos].data.mes, ordens[pos].data.ano);
    printf("  Valor: R$ %.2f\n", ordens[pos].valor);
    return 0;
}
