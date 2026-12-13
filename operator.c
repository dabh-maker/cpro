#include <stdio.h>
int main(void){
    int sum = 22 , count = 3;
    double wrong = sum / count;
    double correct = (double)sum / count;
    printf("Wrong average : %f\n", wrong);
    printf("Correct average : %f\n", correct);
    return 0;
}