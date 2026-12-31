#include<stdio.h>
#define pi 3.14
#define max(a,b) \
do{   \
    if(a>b)  \
    printf("\n%d",a);  \
else             \
printf("\n %d",b);  \
}while(0) 
\
int main()
{
    int r,a=9,b=8;
    printf("Enter radius of the circle:");
    scanf("%d",&r);
    printf("\n area is %.2f",r*r*pi);
    max(a,b);
return 0;
}