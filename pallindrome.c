#include<stdio.h>
int main()
{
    int n , rev = 0 , l , temp ;
    printf("Enter a number");
    scanf("%i",&n);
    temp = n;
    while(n!=0)
    {
        l = n%10;
        rev = rev*10 + l;
        n = n/10;
    }
    if (temp == rev)
    printf("pallindrome");
    else
    printf("not a pallindrome");
return 0;
}