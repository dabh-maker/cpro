#include <stdio.h>
int main(void){
    int total , h, m , s;
    printf("enter seconds : ");
    scanf("%d", &total);
    h = total / 3600;
    m = (total % 3600) / 60;
    s = (total % 3600) % 60;
    printf("Time: %d hours, %d minutes, %d seconds\n", h, m, s);
    return 0;
}