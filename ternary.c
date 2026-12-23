#include<stdio.h>
int main()
{
    int marks ;
    printf("enter your marks:");
    scanf("%i",&marks);
    printf("%s",(marks>=33)? "pass" : "fail" );
return 0;
}