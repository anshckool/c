#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter 3 different numbers");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b){
        if(a>c)
        printf("%d is greatest",a);
        else printf("%d is greatesst",c);
    }
    if(b>a)
    {
        if(b>c)
        printf("%d is greatest",b);
        else printf("%d is greatesst",c);
    }
    if(a==b||a==c||b==c)
    printf("invalid input");

return 0;
}