// Increment a number 
#include <stdio.h>
int main(void){
int a = 5;
int b, c;
printf("a = %d, b = %d , c = %d\n", a, b, c); 
b = a++ +2; // b = 5 + 2 = 7, a becomes 6
printf("a = %d, b = %d , c = %d\n", a, b, c); 
c = ++a * 2; // a becomes 7, c = 7 * 2 = 14
printf("a = %d, b = %d , c = %d\n", a, b, c); 
a-=b; // a = 7 - 7 = 0
printf("a = %d, b = %d , c = %d\n", a, b, c); 
c%=4; // c = 14 % 4 = 2
printf("a = %d, b = %d , c = %d\n", a, b, c); 
return 0;
}