#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main (void){
    int u , c ;
    const char *n[]={"","rock","paper","scissors"};
      srand((unsigned)time(NULL));
      printf("1 Rock 2 paper 3 scissors");
      scanf("%d",&u);
      if (u<1||u>3) {puts("Invalid");return 0 ;}
      c=rand()%3+1;
      printf("You: %s | Coumputer %s",n[u],n[c]);
      if(u==c)puts("Draw");
      else if ((u==1&&c==3)||(u==2&&c==1)||(u==3&&c==2)) puts("You win");     
      else puts ("computer wins");
      return 0 ;
}