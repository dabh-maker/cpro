#include <stdio.h>
int main(void){
    int marks;
    printf("Enter your score: ");
    scanf("%d", &marks);
    if (marks >= 80 && marks <= 100) {
        printf("Your grade is A.\n");
    } else if (marks >= 70 && marks < 80) {
        printf("Your grade is B.\n");
    } else if (marks >= 60 && marks < 70) {
        printf("Your grade is C.\n");
    } else if(marks >= 50 && marks < 60){
        printf("Your grade is D.\n");
    } else if (marks < 0 || marks > 100) {
        printf("please enter a valid marks.\n");
    }else{
        printf("Your grade is F.\n");
    }
    return 0;
}