#include <stdio.h>

int main() {
    int prescriptions[5];
    int i;
    int total = 0;

    printf("Enter prescriptions dispensed for each department\n");
    printf("1. Outpatient\n2. Maternity\n3. Paediatrics\n4. Surgery\n5. Emergency\n\n");

    for (i = 0; i < 5; i++) {
        printf("Department %d: ", i + 1);
        scanf("%d", &prescriptions[i]);
        total = total + prescriptions[i];
    }

    printf("\nTotal prescriptions dispensed = %d\n", total);
    
    printf("Average prescriptions per department = %.2f\n", (float)total / 5);

    return 0;
}