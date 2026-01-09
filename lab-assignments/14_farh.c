#include <stdio.h>

int main(){
    float c;
    scanf("%f", &c);
    float farhenheit = ((9 * c) / 5) - 32;
    printf("%f", farhenheit);
    return 0;
}