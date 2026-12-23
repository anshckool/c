#include<stdio.h>
int main()
{
    int avg , ans = 0 , n;
    printf("Enter the number till you want avg from 0");
    scanf("%i",&n);
    for(int i=0 ; i <=n ; i++)
    {
        ans  = ans + i;
        if(i==n)
        {
            avg = ans/n;
            printf("avg is %d",avg);
        }
    }
    return 0;
}