#include<stdio.h>
int main() {
    char ch;
    char city[5];
    printf("Enter any character: ");
    scanf("%c", &ch);
    printf("Enter the name of your city: ");
    scanf("%4s", city);
    printf("You entered the character: %c\n", ch);
    printf("You entered the city: %s\n", city);
    return 0;
}