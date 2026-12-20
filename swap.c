#include<stdio.h>
int main()
{
    int a,b,c;
    printf ("enter values of a and b");
    scanf("%d %d",&a,&b);
    c = b;
    b = a;
    a = c;
    printf("after swapping a = %d and b is %d ",a,b);
return 0;
}