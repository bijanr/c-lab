#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>

//* conversion fn
void convertToWord(long int number, char *result){
    if(number == 0){
        strcpy(result, "Zero");
        return;
    }
    
    const char *belowTen[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};
    const char *belowTwenty[] = {"Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    const char *belowHundred[] = {"Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

    //* 9 < 10? belowTen[9] = "nine"
    if(number < 10){
        strcat(result, belowTen[number]);
        return;
    }
    if(number < 20){
        strcat(result, belowTwenty[number-10]);
        return;
    }

    //* 23 < 100? belowHundred((23 / 10)) => belowHundred(2) = Twenty
    if(number < 100){
        strcat(result, belowHundred[(number / 10) - 2]);  //! -2 for proper indexing
        
        // if remainder exists, put a space and write the word for the remainder 23 % 10 = 3 Twenty\0Three
        if(number % 10){
            strcat(result, " ");
            convertToWord(number % 10, result);
        }
        return;
    }

    if(number < 1000){
        convertToWord(number / 100, result);
        strcat(result, " Hundred");
        if(number % 100){
            strcat(result, " ");
            convertToWord(number % 100, result);
        }
        return;
    }
    //* 99, 999 < 1,00,000 convertToWord(99) + Thousand + convertToWord(999)
    if(number < 100000){
        convertToWord(number / 1000, result);
        strcat(result, " Thousand");
        if(number % 1000){
            strcat(result, " ");
            convertToWord(number % 1000, result);
        }
        return;
    }

    if(number < 10000000){
        convertToWord(number / 100000, result);
        strcat(result, " Lakh");
        if(number % 100000){
            strcat(result, " ");
            convertToWord(number % 100000, result);
        }
        return;
    }
    if(number < 10000000000){
        convertToWord(number / 10000000, result);
        strcat(result, " Crore");
        if(number % 10000000){
            strcat(result, " ");
            convertToWord(number % 10000000, result);
        }
    }
}
    

int main(){
    long int number;
    printf("Enter the number. ");
    scanf("%ld", &number);
    if(number < 0 || number > LONG_MAX) //! terminate if larger than primitive 64 bit signed long integer
    {
        printf("Can't process number!\n");
        exit(EXIT_FAILURE);
    }
    //* initialising the first character with \0 and not touching the rest 1023 cells.
    //* in case of calloc other 1023 cells are zeroed, acting as empty string of 1024 bytes which is inefficient
    char *result = (char *)malloc(1024 * sizeof(char)); 
    if(result == NULL)
        exit(EXIT_FAILURE);
    result[0] = '\0'; 

    convertToWord(number, result); 
    
    printf("%s\n", result);
    free(result);
}