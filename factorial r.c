#include<stdio.h>
unsigned long long fact(int n);
int main()
{
    int n;
    printf("Enter a non negative number to get its factorial");
    scanf("%d",&n);
    if(n<0)
    {
        printf("enter a valid input");
       
    }
    printf("%llu",fact(n));
return 0;
}

unsigned long long fact(int n)
{
    if(n==1||n==0)
    {
        return 1; 
    }
    return n * fact(n-1);
}