#include<stdio.h>
int main()
{
    int n , rev = 0 , l ;
    printf("Enter a number");
    scanf("%i",&n);
    while(n!=0)
    {
        l = n%10;
        rev = rev*10 + l;
        n = n/10;
        if(n==0)
        printf(" %d ",rev);
    }
return 0;
}