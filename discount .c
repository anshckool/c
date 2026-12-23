#include<stdio.h>
int main()
{
    double mrp;
    printf("enter Mrp of total amount:");
    scanf("%lf",&mrp);
    if(mrp > 0.00 && mrp <= 5000)
    printf("no discount your total amount is %lf",mrp);
    if(mrp >=5001  && mrp <= 7000)
    printf("5%% discount now total amount is %lf",(mrp)-(mrp*0.05));
    if(mrp >=7001  && mrp <= 9000)
    printf("10%% discount now total amount is %lf",(mrp)-(mrp*0.10));
    if(mrp > 9000)
    printf("20%% discount now total amount is %lf",(mrp)-(mrp*0.20));
    if(mrp<=0) 
    printf("invalid amount");
return 0;
}