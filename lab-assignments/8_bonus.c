#include <stdio.h>

int main(){
    int code = 4;
    //* equality oeprator
    if(code == 4)
        printf("Bonus. \n");
    else
        printf("Penalty. \n");
    //* assignment operator
    if(code = 4)
        printf("Bonus. \n");
    else
        printf("Penalty. \n");

}