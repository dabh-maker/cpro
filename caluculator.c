// simple caluculator program in C
#include <stdio.h>
int main() {
    int num1, num2, operation;
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);
    printf("choose operation(+, -, *, /):\n");
    scanf("%d", &operation);

    switch(operation) {
        case '+':
            printf("Result: %d\n", num1 + num2);
            break;
        case '-':
            printf("Result: %d\n", num1 - num2);
            break;
        case '*':
            printf("Result: %d\n", num1 * num2);
            break;
        case '/':
            if(num2 != 0) {
                printf("Result: %d\n", num1 / num2);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}