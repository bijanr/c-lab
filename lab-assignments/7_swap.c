#include <stdio.h>

void usingThird(int a, int b){
    int c;
    //* using third variable
    c = a;
    a = b;
    b = c;
    printf("Using Third Variable: %d %d\n", a, b);
}

void withoutThird(int a, int b){
    a = b ^ a;
    b = a ^ b;
    a = b ^ a;
    printf("W/o Using Third Variable: %d %d \n", a, b);
}

int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Before Swap: %d %d\n", a, b);
    usingThird(a, b);
    withoutThird(a, b);
    return 0;
}