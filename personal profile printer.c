#include<stdio.h>
int main()
{
    int age;
    float height;
    char grade;
    double  balance;
    printf("enter your age");
    scanf("%d",&age);
    printf("\n height");
    scanf("%f",&height);
    printf("\n class 10 grade");
    scanf(" %C",&grade);
    printf("\n bank balence");
    scanf("%lf",&balance);
    printf("\n your age is %d height is %.2f grade in class 10 is %c and balance is %.4lf",age,height,grade,balance);
return 0;
}