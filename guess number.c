#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    srand(time(NULL));
    int random = rand()%100+1;
    int guess;
    printf("Guess number between 1-100");
    do{
        printf("enter  your guess");
        scanf(" %d",&guess);
        if(guess > random)
       { printf("high!\n");}
       else  if(guess < random)
        {printf("low!\n");}
        else {printf("congrats the num id %d",random);}
    }while(guess != random);
return 0;
}