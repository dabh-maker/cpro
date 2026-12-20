# include <stdio.h>
# define N 6
int main(){
    int a[N], i, search, found = 0;
    printf("Enter %d integers: ", N);
    for(i = 0; i < N; i++){
        scanf("%d", &a[i]);
    }
    printf("Enter an integer to search: ");
    scanf("%d", &search);
    for(i = 0; i < N; i++){
        if(a[i] == search){
            found = 1;
            break;
        }
    }
    if(found){
        printf("%d is found at index %d\n", search, i);
    } else {
        printf("%d is not found in the array\n", search);
    }
    return 0;
}