#include <stdio.h>
#include <stdlib.h>
#include <math.h>
float input(int *arr, int size);
int mode(int *arr, int size);
float sDev(int *arr, int size, float mean);
void bubSort(int *arr, int size);

int main(){
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int *arr = calloc(size - 1, sizeof(int));
    float mean = input(arr, size);
    float sDevValue = sDev(arr, size, mean);
    printf("The mean is : %.4f\n", mean);
    printf("The mean is : %.4f\n", sDevValue);
    bubSort(arr, size);
    int modeValue = mode(arr, size);
    printf("The mode is : %d\n", modeValue);
    return 0;
}
float input(int *arr, int size){
    int avg = 0;
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
        avg += arr[i];
    }
    return avg / (float)size;
}
//* 9 9 9 7 7 7 7 8 8 8 6 6 6 5 5 5 5 5 1 1 1  
int mode(int *arr, int size){
    int count = 1, maxCount = 0 , mode = arr[0];
    for(int i = 0; i < size - 1; i++){
        if(arr[i] == arr[i + 1]){
            count++; // 3
        }
        else
        {   
            if(count > maxCount){
            maxCount = count;
            mode = arr[i];
            }
            count = 1;  
        } 
    }

    if(count > maxCount){
        maxCount = count;
        mode = arr[size - 1];
    }
    return mode;
}
float sDev(int *arr, int size, float mean){
    float standardDev;
    float devSum = 0;
    for(int i = 0; i < size; i++){
        devSum += pow((arr[i] - mean), 2.0);
    }
    int variance = devSum / (size - 1);
    standardDev = sqrt(variance);
    return standardDev;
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
