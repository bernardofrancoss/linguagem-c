#include <stdio.h>


#define HOMEM  0
#define LOBO   1
#define BODE   2
#define ALFAFA 3
#define NADA  -1

void imprimeNome(int i) {
    if (i == LOBO) printf("o lobo");
    else if (i == BODE) printf("o bode");
    else printf("a alfafa");
}


int seguro(int e[]) {
    if (e[LOBO] == e[BODE] && e[HOMEM] != e[BODE]) return 0;
    if (e[BODE] == e[ALFAFA] && e[HOMEM] != e[BODE]) return 0;
    return 1;
}

void atravessar(int e[], int carga, int passo) {
    int destino;

    if (e[HOMEM] == 0) destino = 1;
    else destino = 0;

    e[HOMEM] = destino;
    if (carga != NADA) e[carga] = destino;

    printf("%d) O homem vai ", passo);
    if (destino == 1) printf("para a margem direita");
    else printf("de volta para a esquerda");

    if (carga == NADA) printf(" sozinho");
    else {
        printf(" levando ");
        imprimeNome(carga);
    }

    if (seguro(e) == 0) printf("  <-- PERIGO!");
    printf("\n");
}

int main() {
    int e[4] = {0, 0, 0, 0};
    int cargas[7] = {BODE, NADA, LOBO, BODE, ALFAFA, NADA, BODE};
    int i;

    for (i = 0; i < 7; i++) {
        atravessar(e, cargas[i], i + 1);
    }

    if (e[0] == 1 && e[1] == 1 && e[2] == 1 && e[3] == 1)
        printf("\nTodos na margem direita: travessia concluida!\n");
    else
        printf("\nAlgo deu errado.\n");
    return 0;
}
