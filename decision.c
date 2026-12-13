#include <stdio.h>
//check age and print if eligible to vote
int main(void){
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age >= 18 && age <= 35) {
        printf("You are eligible to vote.\n");
    }
    if (age < 0 || age > 120) {
        printf("You are not eligible to vote.\n");
    }
    printf("Thank you for using the voting eligibility checker.\n");
    return 0;
}