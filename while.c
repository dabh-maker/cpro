// program in while loop to print sum
#include <stdio.h>
int main(void) {
    int i = 1;
    double x, sum = 0.;
    while (i <= 10) {
        printf("Number: %d.\n", i);
        scanf("%lf", &x);
        sum += x;
        i++;
    }
    printf("The sum is: %f\n", sum);
    printf("The average is: %f\n", sum / 10);
    return 0;
}