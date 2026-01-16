#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    char *s = malloc(1024 * sizeof(char));
    s[0] = '\0';
    int vow = 0, cons = 0;
    printf("Enter the s. \n");
    scanf("%[^\n]s", s);
    int size = strlen(s);

    for(int i = 0; i < size; i++){
        if((s[i] >= 65 && s[i] <=90) || (s[i] >= 97  && s[i] <= 122)){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' ||
            s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U')
            {
                vow++;
            }
            else
            {
                cons++;
            }
        }
    }

    printf("Vowels : %d \n Consonants: %d", vow, cons);
}