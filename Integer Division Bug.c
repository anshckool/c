#include<stdio.h>
int main()
{
    int  a,b, c ;
    float  d;
    printf("enter two numbers ");
    scanf("%d %d",&a,&b);
    c= a/b;
    d= (float)a/b ;//explicit type casting 
    printf(" result in int is %d and in float is %f",c,d);
return 0;
}