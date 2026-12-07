#include <stdio.h>


void hanoi(int n, char origem, char destino, char aux) {
    if (n == 0) {
        return;
    }
    hanoi(n - 1, origem, aux, destino);
    printf("Mova o disco %d de %c para %c\n", n, origem, destino);
    hanoi(n - 1, aux, destino, origem);

int main() {
    hanoi(3, 'a', 'c', 'b');
    return 0;
}
