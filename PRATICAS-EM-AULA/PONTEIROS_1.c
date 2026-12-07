#include <stdio.h>

int main(){
    int x = 10;
    int *p = &x;

    *p = x * 2;
    printf("%d", x);
}