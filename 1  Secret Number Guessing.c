#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main (void){
    int target, guess ,tries=0;
    srand((unsigned)time(NULL));
    target = rand()%20+1;
    puts("guess the number 1 to 20");
    do 
    {
        printf("guess: ");scanf("%d",&guess);
        tries++;
        if (guess<target) puts("too low");
        else if (guess>target) puts ("too high ");

    } while (guess!=target);
    printf("correct in %d attempts!\\n ",tries);
    return 0;
}