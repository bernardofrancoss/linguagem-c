#include <stdio.h>


int somavetor(int vet[], int n) {
    if (n==0) {
        return 0;
    }
    if (n > 0) {
        vet[n - 1];
    }
    return vet[n - 1] + somavetor(vet, n-1);
}

int main() {
    int vet[] = {1,2,3,4};
    printf("%d",somavetor(vet,4));
}