// largest use of conditional operator
#include <stdio.h>
int main(void){
    int a , b ,c,largest;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("largest = %d\n", largest);
    return 0;
}