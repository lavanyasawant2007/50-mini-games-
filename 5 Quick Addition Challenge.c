#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int a, b, ans;
    srand((unsigned)time(NULL));
    a = rand() % 50 + 1;
    b = rand() % 50 + 1;
    printf("%d + %d = ", a, b);
    scanf("%d", &ans);
    if (ans == a + b)
        puts("Correct!");
    else
        printf("Incorrect. Answer = %d\n", a + b);
    return 0;
}