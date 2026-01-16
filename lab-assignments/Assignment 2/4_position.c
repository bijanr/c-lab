#include <stdio.h>
#include <stdlib.h>


void input(int *arr, int size){
    
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }
}

void print(int *arr, int size){
    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(){
    printf("Enter size");
    int size;
    scanf("%d", &size);
    int *arr = calloc(size - 1, sizeof(int));
    input(arr, size);
    printf("Yes \n");
    print(arr, size);
    for(int i = 1; i <= size; i = i + 2){
        int temp = arr[i];
        arr[i] = arr[i-1];
        arr[i-1] = temp;
    }
    printf("Yes \n");
    print(arr, size);
    return 0;
}