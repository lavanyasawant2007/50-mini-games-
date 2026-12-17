#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int t, p, correct;
    srand((unsigned)time(NULL));
    t = rand() % 41;
    correct = t < 15 ? 1 : (t <= 30 ? 2 : 3);
    printf("%d C: 1 Cold 2 Moderate 3 Hot: ", t);
    scanf("%d", &p);
    puts(p == correct ? "Correct forecast!" : "Incorrect forecast");
    return 0;
}