#include <stdio.h>

int main() {
    int code, age, price;
    int tickets = 0;
    int total = 0;

    while (1) {
        printf("Enter destination code (0 to finish): ");
        scanf("%d", &code);

        if (code == 0) {
            break;
        }

        switch (code) {
            case 1: price = 3000; break;
            case 2: price = 2500; break;
            case 3: price = 4000; break;
            default:
                printf("Invalid destination\n");
                continue;
        }

        printf("Enter passenger age: ");
        scanf("%d", &age);

        if (age < 12) {
            price = price / 2;
        }

        printf("Ticket price: %d RWF\n", price);

        total += price;
        tickets++;
    }

    printf("Tickets sold: %d\n", tickets);
    printf("Total collected: %d RWF\n", total);

    return 0;
}
// (e) A switch suits this better than an if - else if ladder because the
//        price depends on one integer (the destination code) that is compared
//        against fixed values. Each case is on its own line, so the code is
//        shorter, easier to read and easy to extend (add case 4). The default
//        case handles every invalid code in one place. An if - else if ladder
//        is better for ranges or combined conditions, like age < 12.