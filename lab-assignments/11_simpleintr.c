#include <stdio.h>

int main(){
    float principal, rate, interest;
    scanf("%f %f %f", &principal, &rate, &interest);
    float si = (principal * rate * interest) / 100;
    printf("SI: %f", si);
    return 0;
}