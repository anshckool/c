#include<stdio.h>
int main()
{
    char moviename[100];
    double movierating;
    printf("Enter movie name ");
    scanf("%99[^\n]",moviename);
    printf("\nEnter movie rating between 0.0 and 5.0");
    scanf("%lf",&movierating);
    if(movierating >= 0.00 & movierating <= 2.00)
    {
         printf("flop");
        }
    if(movierating >= 2.01 & movierating <= 3.49)
    {
        printf("semi-hit");
    }
    if(movierating >= 3.50 & movierating <= 4.49)
    {
        printf("hit");
    }
    if(movierating >=4.50 & movierating <= 5.00)
    {
        printf("Super-hit");
    }
    else printf("enter a valid rating");

return 0;
}