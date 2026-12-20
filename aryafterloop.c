# include <stdio.h>
int main(){
    int a[5] = {2, 4, 6, 8, 10};
    int i;
    for(i = 1; i < 5; i++){
        a[i] = a[i] +a[i - 1];
        printf("%d ", a[i]);
    }
    return 0;
}