#include <stdio.h>

int main(void) {
    int coins = 100, choice, cost;
    printf("Coins 100: 1 Rope 20, 2 Map 35, 3 Tools 50: ");
    scanf("%d", &choice);
    if (choice == 1)
        cost = 20;
    else if (choice == 2)
        cost = 35;
    else if (choice == 3)
        cost = 50;
    else {
        puts("Invalid");
        return 0;
    }
    coins -= cost;
    printf("Remaining coins: %d\n", coins);
    puts("Mission can continue!");
    return 0;
}