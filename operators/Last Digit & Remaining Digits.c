#include<stdio.h>
int main()
{
    int a , n1 ,n2,n3,ans;
    printf("enter a 3 digit number");
    scanf("%d",&a);
    //first digit extraction
    n1 = a/100;
    //last digit extraction
    n3 = a%10;
    //2nd digitn extraction
    n2 = (a/10)%10;
    printf (" digits are %d %d %d and sum is %d",n1,n2,n3, n1+n2+n3);

return 0;
}