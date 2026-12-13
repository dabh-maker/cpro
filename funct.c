// add 3 more function to caluculate the difference, product, and quotient of two integers
# include <stdio.h>
int add(int x, int y);
int subtract(int x, int y);
int multiply(int x, int y);
int divide(int x, int y);
int main(void){
    int num1, num2, result;
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);
    result = add(num1, num2);
    printf("The sum of %d and %d is %d\n", num1, num2, result);
    result = subtract(num1, num2);
    printf("The difference of %d and %d is %d\n", num1, num2, result);
    result = multiply(num1, num2);
    printf("The product of %d and %d is %d\n", num1, num2, result);
    result = divide(num1, num2);
    printf("The quotient of %d and %d is %d\n", num1, num2, result);
    return 0;
}
int add(int x, int y){
    return x + y;
}
int subtract(int x, int y){
    return x - y;
}
int multiply(int x, int y){
    return x * y;
}
int divide(int x, int y){
    return x / y;
}