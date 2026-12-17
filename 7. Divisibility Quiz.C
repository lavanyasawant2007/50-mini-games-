#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, d, a, correct;
    srand((unsigned)time(NULL));
    n = rand() % 90 + 10;
    printf("Number %d. Divisor (2,3,5): ", n);
    scanf("%d", &d);
    if (d != 2 && d != 3 && d != 5) {
        puts("Invalid");
        return 0;
    }
    printf("Divisible? 1 Yes, 0 No: ");
    scanf("%d", &a);
    correct = (n % d == 0);
    puts(a == correct ? "Correct!" : "Incorrect");
    return 0;
}