#include<stdio.h>
int main()
{
    char a;
    printf("enter an alphabet in small case");
    scanf("%c",&a);
    printf("%c is input and %c is output",a,a-32);
return 0;
}