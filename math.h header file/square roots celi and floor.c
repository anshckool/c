#include<stdio.h>
#include<math.h>
int main()
{
    int a , b;
    float c = 3.14;
    printf("enter two numbers");
    scanf("%d%d",&a,&b);
    printf("pow of %d to %d is %.2lf",a,b,(pow(a,b)));
    printf("square root  of %d  is %.2lf",a,sqrt(a));
    printf(" ceil of %f is %lf",c,ceil(c));
    printf(" floor of %f is %lf",c,floor(c));
     printf(" round of %f is %lf",c,round(c));
    return 0;
}