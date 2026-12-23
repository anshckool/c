#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number");
    scanf("%i",&a);
    if(a>1)
    {
        if(a%2 == 0)
        printf("even");
        else printf("odd");
    }
    else printf("%d is neither even nor odd",a);
return 0;
}