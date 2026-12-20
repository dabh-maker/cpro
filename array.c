#include <stdio.h>
#define N 5
int main(){
    int a[5] = {1, 2, 3, 4, 5};
    int i;
    for(i = 0; i < N; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    a[10] = 99;
    return 0;
}