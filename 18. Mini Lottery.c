#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int p, d;
    srand((unsigned)time(NULL));
    printf("Pick 1-5: ");
    scanf("%d", &p);
    d = rand() % 5 + 1;
    printf("Draw: %d\n", d);
    puts(p == d ? "You win!" : "No match");
    return 0;
}