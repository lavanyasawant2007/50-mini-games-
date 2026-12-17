#include <stdio.h>
#include <ctype.h>

int main(void) {
    char w[100];
    int i, count = 0;
    printf("Enter word: ");
    scanf("%99s", w);
    for (i = 0; w[i] != '\0'; i++) {
        char c = (char)tolower((unsigned char)w[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            count++;
    }
    printf("Vowels: %d\n", count);
    return 0;
}