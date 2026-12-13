// by using switch statement to check the day of the week and print the name of the day with eachday we go to school and we go to church we go to markert we go to sport and we go to the park
#include <stdio.h>
int main(void) {
    int day;
    printf("Enter a number (1-7) to represent the day of the week: ");
    scanf("%d", &day);
    switch (day) {
        case 1:
            printf("Monday: We go to school.\n");
            break;
        case 2:
            printf("Tuesday: We go to church.\n");
            break;
        case 3:
            printf("Wednesday: We go to the market.\n");
            break;
        case 4:
            printf("Thursday: We go to sport.\n");
            break;
        case 5:
            printf("Friday: We go to the park.\n");
            break;
        case 6:
            printf("Saturday: We relax at home.\n");
            break;
        case 7:
            printf("Sunday: We spend time with family.\n");
            break;
        default:
            printf("Invalid input. Please enter a number between 1 and 7.\n");
    }
    return 0;
}