#include <stdio.h>

int main(){
    float subject1, subject2, subject3, subject4, subject5;
    printf("Enter your marks in 5 subjects : ");
    scanf("%f %d %F %f %f", &subject1, &subject2, &subject3, &subject4, &subject5);
    float average = (subject1 + subject2 + subject3 + subject4 + subject5) / 5.0;
    if(average <= 100 && average >= 90)
        printf("Grade A, SUCCESS!\n");
    else if(average < 90 && average >= 80)
        printf("Grade B, SUCCESS!\n");
    else if(average < 80 && average >= 70)
        printf("Grade C, SUCCESS!\n");
    else if(average < 70 && average >= 60)
        printf("Grade D, SUCCESS!\n");
    else if(average < 60 && average >= 50)
        printf("Grade E, SUCCESS!\n");
    else if(average < 50 && average >= 0)
        printf("FAILED!");
    else
        printf("Sorry invalid input.");
}