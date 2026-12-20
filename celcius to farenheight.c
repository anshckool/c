#include<stdio.h>
int main()
{
    int celcius;
    float farenheight;
    printf("enter degree");
    scanf("%d",&celcius);
    farenheight = celcius*9/5 + 32 ; 
    printf ("%.2lf farenhieght",farenheight);
return 0;
}