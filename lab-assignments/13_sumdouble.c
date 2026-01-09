#include <stdio.h>

int main(){
    int number;
    printf("Enter number ");
    scanf("%d", &number);

    int first, second, third;
    int num = number;
    int count = 0;
    while(num != 0){
        int r = num % 10;
        ++count;
        num = num / 10;
    }
    if(count != 3){
        printf("Number not three digit. \n");
        return 0;
    }

    first = number / 100;
    third = number % 10;
    number = number / 10;
    second = number % 10;
    if( third != 2 *(first + third)){
        printf("Equal.\n");
    }
    else
        printf("Not equal");
    return 0;
}