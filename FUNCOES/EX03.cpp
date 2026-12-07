#include <stdio.h>
int potencia(int a, int b) {
    if (b == 0) {
        return 1;
    }
    return a * potencia(a, b - 1);
}
int main() {
    int n1,n2;
    scanf("%d",&n1);
    scanf("%d",&n2);
    printf("%d",potencia(n1,n2));
    return 0;

}