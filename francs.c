#include <stdio.h>
// convert a sum of rwandan francs into 5000 , 1000 and 500 notes
int main(void){
    int francs, five_thousand, one_thousand, five_hundred;
    printf("Enter the amount in Rwandan francs: ");
    scanf("%d", &francs);
    five_thousand = francs / 5000;
    one_thousand = (francs % 5000) / 1000;
    five_hundred = (francs % 1000) / 500;
    printf("The amount of %d Rwandan francs can be converted into:\n", francs);
    printf("%d notes of 5000\n", five_thousand);
    printf("%d notes of 1000\n", one_thousand);
    printf("%d notes of 500\n", five_hundred);
    return 0;
}