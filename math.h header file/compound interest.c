#include<stdio.h>
#include<math.h>
int main()
{
    double c , r,t,a,p;
    printf("enter principle , time , rate ");
    scanf("%lf%lf%lf",&p,&t,&r);
    a = p*pow((1+r/100),t);
    c = a-p;
    printf ("compound interest is %lf",c);
    return 0;
}