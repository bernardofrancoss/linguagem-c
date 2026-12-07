#include <stdio.h>

/* os resultados sao devolvidos por referencia (ponteiros) */
void calculaDuracao(int h1, int m1, int h2, int m2,
                    int *horas, int *minutos, int *totalMin, int *totalSeg) {
    int ini = h1 * 60 + m1;
    int fim = h2 * 60 + m2;

    if (fim < ini) {
        fim = fim + 24 * 60;     /* terminou no dia seguinte */
    }

    *totalMin = fim - ini;
    *totalSeg = *totalMin * 60;
    *horas = *totalMin / 60;
    *minutos = *totalMin % 60;
}

int main() {
    int h1, m1, h2, m2;
    int horas, minutos, totalMin, totalSeg;

    printf("Inicio do jogo (hora minuto): ");
    scanf("%d %d", &h1, &m1);
    printf("Termino do jogo (hora minuto): ");
    scanf("%d %d", &h2, &m2);

    calculaDuracao(h1, m1, h2, m2, &horas, &minutos, &totalMin, &totalSeg);

    printf("Duracao: %d hora(s) e %d minuto(s)\n", horas, minutos);
    printf("Duracao em minutos: %d\n", totalMin);
    printf("Duracao em segundos: %d\n", totalSeg);
    return 0;
}
