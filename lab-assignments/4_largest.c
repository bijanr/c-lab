#include <stdio.h>

int main(){
    float a, b, c;
    printf("Enter numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    ((a > b && a > c) ? printf("%f", a) : (b > c && b > a ) ? printf("%f", b) : printf("%f", c));
    return 0;
}