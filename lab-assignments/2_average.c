#include <stdio.h>
#include <stdlib.h>
int main(){
    int a, b, c;

    if(scanf("%d", &a) != 1 || scanf("%d", &b) != 1 || scanf("%d", &c) != 1){
        printf("Input not integer!\n");
        return EXIT_FAILURE;
    };
    
    

    float average = ( a + b + c) / 3.0;
    printf("%.5f", average);
    return 0;
}