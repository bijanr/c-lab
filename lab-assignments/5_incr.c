#include <stdio.h>

int main(){
    int a = 5, b = 6;
    int z1, z2, z3;
    z1 = a++ + b++;
    a = 5, b = 6;
    z2 = a++ + --b;
    a = 5, b = 6;
    z3 = a++ + ++a;
    printf("%d \n%d \n%d", z1, z2, z3);
    return 0;
}