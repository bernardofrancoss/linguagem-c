#include <stdio.h>

#define MAX 50

typedef struct Data {
    int dia;
    int mes;
    int ano;
} Data;

typedef struct OS {
    int numero;
    Data data;          /* struct dentro de struct */
    float valor;
    char servico[100];
    char cliente[50];
} OS;

void cadastraOS(OS *o) {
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

void imprimeOS(OS *o) {
    printf("OS %d | %02d/%02d/%04d | R$ %.2f | %s | cliente: %s\n",
           o->numero, o->data.dia, o->data.mes, o->data.ano,
           o->valor, o->servico, o->cliente);
}

int main() {
    OS ordens[MAX];
    int total = 0, opcao = -1, i;

    while (opcao != 0) {
        printf("\n1. Cadastrar ordem de servico\n");
        printf("2. Listar ordens de servico\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            if (total < MAX) {
                cadastraOS(&ordens[total]);
                total++;
            } else {
                printf("Limite de ordens atingido.\n");
            }
        } else if (opcao == 2) {
            if (total == 0) printf("Nenhuma ordem cadastrada.\n");
            for (i = 0; i < total; i++) {
                imprimeOS(&ordens[i]);
            }
        }
    }
    return 0;
}
