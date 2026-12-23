#include<stdio.h>
int main()
{
    int num , ans =0 , n ;
    printf("enter a number ");
    scanf("%i",&n); // example 12345
    while(n!=0)
    {
        num = n%10;     // takes last digit
        ans = ans + num;    // adds the last digit
        n = n/10 ;      //  removes the last digit
    }
    printf("sum = %i",ans);
return 0;
}