#include <stdio.h>
#include <ctype.h>

#define N 20

typedef struct Paciente {
    char nome[50];
    int idade;
    char sexo;      /* M ou F */
    float altura;   /* em metros: 1.75 */
    float peso;     /* em kg */
} Paciente;

/* struct por referencia: usa -> para acessar os membros */
void lePaciente(Paciente *p, int numero) {
    printf("\n--- Paciente %d ---\n", numero);
    printf("Nome: ");
    scanf(" %[^\n]", p->nome);
    printf("Idade: ");
    scanf("%d", &p->idade);
    printf("Sexo (M/F): ");
    scanf(" %c", &p->sexo);
    p->sexo = toupper((unsigned char) p->sexo);
    printf("Altura (m): ");
    scanf("%f", &p->altura);
    printf("Peso (kg): ");
    scanf("%f", &p->peso);
}

float pesoIdeal(Paciente *p) {
    if (p->sexo == 'M') return 72.7 * p->altura - 58;
    return 62.1 * p->altura - 44.7;
}

/* retorna o INDICE do paciente mais pesado */
int indiceMaisPesado(Paciente *v, int n) {
    int i, pos = 0;
    for (i = 1; i < n; i++) {
        if (v[i].peso > v[pos].peso) pos = i;
    }
    return pos;
}

int main() {
    Paciente pacientes[N];
    int i, pos;
    float ideal;

    for (i = 0; i < N; i++) {
        lePaciente(&pacientes[i], i + 1);
    }

    pos = indiceMaisPesado(pacientes, N);
    printf("\nPessoa mais pesada: %s (%.1f kg)\n", pacientes[pos].nome, pacientes[pos].peso);

    printf("\nAcima do peso ideal:\n");
    for (i = 0; i < N; i++) {
        ideal = pesoIdeal(&pacientes[i]);
        if (pacientes[i].peso > ideal) {
            printf("  %s - %d anos\n", pacientes[i].nome, pacientes[i].idade);
        }
    }

    printf("\nAbaixo do peso ideal:\n");
    for (i = 0; i < N; i++) {
        ideal = pesoIdeal(&pacientes[i]);
        if (pacientes[i].peso < ideal) {
            printf("  %s - deve alcancar %.1f kg\n", pacientes[i].nome, ideal);
        }
    }
    return 0;
}
