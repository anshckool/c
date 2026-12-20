#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("Enter 3 numbers:");
    scanf("%d%d%d",&a,&b,&c);
    d = a>b?a:b;
    e = d>c?d:c;
    printf("%d is largest",e);
return 0;
}