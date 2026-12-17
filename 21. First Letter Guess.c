#include <stdio.h>

int main(void) {
    char g;
    const char word[] = "elephant";
    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    scanf(" %c", &g);
    if (g == 'e' || g == 'E')
        puts("Correct! It is elephant.");
    else
        puts("Not correct. It is elephant.");
    return 0;
}