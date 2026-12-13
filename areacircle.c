#include <stdio.h>
#include <math.h>

int main(void){
    const double radius = 5.0;
    const double area = M_PI * radius * radius;
    printf("Area of the circle with radius %.2f is %.2f\n", radius, area);
    return 0;
}