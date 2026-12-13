#include <stdio.h>
// program to add three numbers and average as double
int main() {
    int a, b, c;
    int sum;
    double average;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    sum = a + b + c;
    average = sum / 3.0;
    printf("Sum of %d, %d and %d is %d", a, b, c, sum);
    printf("\nAverage of %d, %d and %d is %.2f", a, b, c, average);
    return 0;
}