#include <stdio.h>
#include <string.h>

#define NAV 4
#define MAXRES 60

typedef struct Reserva {
    int aviao;
    char passageiro[50];
} Reserva;

/* retorna a posicao do aviao no vetor ou -1 se nao existir */
int buscaAviao(int *avioes, int num) {
    int i;
    if (num <= 0) return -1;
    for (i = 0; i < NAV; i++) {
        if (avioes[i] == num) return i;
    }
    return -1;
}

void cadastraAvioes(int *avioes) {
    int i;
    for (i = 0; i < NAV; i++) {
        printf("Numero do aviao %d: ", i + 1);
        scanf("%d", &avioes[i]);
    }
}

void cadastraLugares(int *avioes, int *lugares) {
    int i, ok = 1;

    for (i = 0; i < NAV; i++) {
        if (avioes[i] <= 0) ok = 0;
    }

    if (ok == 0) {
        printf("Cadastre os avioes primeiro (opcao 1).\n");
    } else {
        for (i = 0; i < NAV; i++) {
            printf("Lugares disponiveis no aviao %d: ", avioes[i]);
            scanf("%d", &lugares[i]);
        }
    }
}

void reservar(int *avioes, int *lugares, Reserva *res, int *total) {
    int num, pos;

    if (*total >= MAXRES) {
        printf("Limite de %d reservas atingido.\n", MAXRES);
    } else {
        printf("Numero do aviao: ");
        scanf("%d", &num);
        pos = buscaAviao(avioes, num);

        if (pos == -1) {
            printf("Aviao invalido.\n");
        } else if (lugares[pos] <= 0) {
            printf("Voo lotado\n");
        } else {
            res[*total].aviao = num;
            printf("Nome do passageiro: ");
            scanf(" %[^\n]", res[*total].passageiro);   /* o espaco antes do % ignora o Enter anterior */
            lugares[pos] = lugares[pos] - 1;
            *total = *total + 1;
            printf("Reserva confirmada\n");
        }
    }
}

void consultaPorAviao(int *avioes, Reserva *res, int total) {
    int num, i, achou = 0;

    printf("Numero do aviao: ");
    scanf("%d", &num);

    if (buscaAviao(avioes, num) == -1) {
        printf("Aviao invalido.\n");
    } else {
        for (i = 0; i < total; i++) {
            if (res[i].aviao == num) {
                printf("  Aviao %d - passageiro: %s\n", num, res[i].passageiro);
                achou = 1;
            }
        }
        if (achou == 0) printf("Nenhuma reserva para esse aviao.\n");
    }
}

void consultaPorPassageiro(Reserva *res, int total) {
    char nome[50];
    int i, achou = 0;

    printf("Nome do passageiro: ");
    scanf(" %[^\n]", nome);

    for (i = 0; i < total; i++) {
        if (strcmp(res[i].passageiro, nome) == 0) {
            printf("  %s - aviao %d\n", nome, res[i].aviao);
            achou = 1;
        }
    }
    if (achou == 0) printf("Nenhuma reserva em nome de %s.\n", nome);
}

int main() {
    int avioes[NAV] = {0};
    int lugares[NAV] = {0};
    Reserva reservas[MAXRES];
    int total = 0, opcao = 0;

    while (opcao != 6) {
        printf("\n1. Cadastrar o numero dos avioes\n");
        printf("2. Cadastrar o numero de lugares disponiveis\n");
        printf("3. Reservar passagem\n");
        printf("4. Consultar por aviao\n");
        printf("5. Consultar por passageiro\n");
        printf("6. Finalizar\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) cadastraAvioes(avioes);
        else if (opcao == 2) cadastraLugares(avioes, lugares);
        else if (opcao == 3) reservar(avioes, lugares, reservas, &total);
        else if (opcao == 4) consultaPorAviao(avioes, reservas, total);
        else if (opcao == 5) consultaPorPassageiro(reservas, total);
        else if (opcao != 6) printf("Opcao invalida.\n");
    }

    printf("Encerrando...\n");
    return 0;
}
