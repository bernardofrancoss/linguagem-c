#include <stdio.h>

void trocaponteiros(int *n1, int *n2) {
int temp = 0;
    temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}
int main() {
    int x = 10, y = 15;
    printf("X= %d Y= %d\n" ,x,y);

    trocaponteiros(&x,&y);

    printf("X= %d Y= %d" ,x,y);


}