#include <stdio.h>


int margemSegura(int j, int c) {
    if (j == 0 || j >= c) return 1;
    return 0;
}


int estadoSeguro(int jE, int cE) {
    if (margemSegura(jE, cE) == 1 && margemSegura(3 - jE, 3 - cE) == 1) return 1;
    return 0;
}

/* passagem por referencia: a funcao altera jE, cE e barco (0 = esq, 1 = dir) */
void mover(int j, int c, int *jE, int *cE, int *barco, int passo) {
    if (*barco == 0) {          /* barco sai da esquerda */
        *jE = *jE - j;
        *cE = *cE - c;
        *barco = 1;
    } else {                    /* barco volta para a esquerda */
        *jE = *jE + j;
        *cE = *cE + c;
        *barco = 0;
    }

    printf("%2d) %dJ e %dC atravessam para a margem ", passo, j, c);
    if (*barco == 1) printf("direita ");
    else printf("esquerda");
    printf(" | esquerda: %dJ %dC | direita: %dJ %dC", *jE, *cE, 3 - *jE, 3 - *cE);
    if (estadoSeguro(*jE, *cE) == 0) printf("  <-- PERIGO!");
    printf("\n");
}

int main() {
    int jesuitasEsq = 3, canibaisEsq = 3, barco = 0;
    /* cada linha: {jesuitas no barco, canibais no barco} */
    int viagens[11][2] = {
        {1, 1}, {1, 0}, {0, 2}, {0, 1}, {2, 0}, {1, 1},
        {2, 0}, {0, 1}, {0, 2}, {0, 1}, {0, 2}
    };
    int i;

    for (i = 0; i < 11; i++) {
        mover(viagens[i][0], viagens[i][1], &jesuitasEsq, &canibaisEsq, &barco, i + 1);
    }

    if (jesuitasEsq == 0 && canibaisEsq == 0)
        printf("\nTodos na margem direita: travessia concluida!\n");
    return 0;
}
