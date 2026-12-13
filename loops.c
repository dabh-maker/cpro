#include <stdio.h>
int main(void) {
    int i;
    double x, sum = 0.;
    for (int i = 1; i <= 10; i++) {
        printf("Number: %d.\n", i);
        scanf("%lf", &x);
        sum += x;
    }
    printf("The sum is: %f\n", sum);
    printf("The average is: %f\n", sum / 10);
    return 0;
}