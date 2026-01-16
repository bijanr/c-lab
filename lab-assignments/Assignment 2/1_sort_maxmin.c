#include <stdio.h>
#include <stdlib.h>

void input(int *arr, int size);
void print(int *arr, int size);
void bubSort(int *arr, int size);

int main(){
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int *arr = calloc(size - 1, sizeof(int));
    arr[0] = '\0';
    input(arr, size);
    printf("Yes the array is: \n");
    print(arr, size);
    bubSort(arr, size);
    printf("\nYes the sorted array is: \n");
    print(arr, size);
    printf("\nMax is : %d, Min is : %d\n", arr[0], arr[size-1]);
    return 0;
}

void input(int *arr, int size){
    
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }
}

void print(int *arr, int size){
    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
}

void bubSort(int *arr, int size){
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size-i-1; j++){
            if(arr[j + 1] > arr[j]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
