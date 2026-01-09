#include <stdio.h>

int main(){
    int num;
    printf("Enter number: ");
    scanf("%d", &num);
    if( (num & 1) == 0)
        printf("Even \n");
    else
        printf("Odd \n");
    return 0;
}