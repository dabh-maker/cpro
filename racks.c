#include <stdio.h>

int main() {
    int boxes[5];
    int i;

    printf("Enter number of boxes on each rack\n");
    for (i = 0; i < 5; i++) {
        printf("Rack %d: ", i + 1);
        scanf("%d", &boxes[i]);
    }

    printf("\nNumber of boxes on each rack\n");
    for (i = 0; i < 5; i++) {
        printf("Rack %d: %d\n", i + 1, boxes[i]);
    }

    printf("\nRacks with fewer than 20 boxes (need restocking)\n");
    for (i = 0; i < 5; i++) {
        if (boxes[i] < 20) {
            printf("Rack %d has %d boxes\n", i + 1, boxes[i]);
        }
    }

    return 0;
}