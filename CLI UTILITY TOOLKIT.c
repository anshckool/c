#include<stdio.h>
void sum(int a, int b);
void min(int a, int b);
void max(int a, int b);
void isEvenOdd(int a);
void factorial(int a);
int main()
{
    int a , b , c ;
    do{
    printf("\t\t\tWELCOME TO CLI UTILITY TOOL\n");
    printf("choose a option\n1.SUM OF TWO\n2.MIN OF TWO\n3.MAX OF TWO\n4.EVEN OR ODD\n5.FACTORIAL\n6.EXIT ");
    scanf("%i",&c);
    switch(c)
    {
        case 1:
         {
            printf("enter TWO num\n");
            scanf("%d %d",&a,&b);
            sum(a,b);
            break;
        }
        case 2:
         {
            printf("enter two num\n");
            scanf("%d %d",&a,&b);
            min(a,b);
            break;
        }
        case 3:
         {
            printf("enter two num\n");
            scanf("%d %d",&a,&b);
            max(a,b);
            break;
        }
        case 4:
         {
            printf("enter a num\n");
            scanf("%d", &a);
            isEvenOdd(a);
            break;
        }
        case 5:
        {
            printf("enter a num\n");
            scanf("%d", &a);
            factorial(a);
            break;
        }
        case 6:
        {break;}
        default:
       { printf("enter a valid input");
    break;}
    }
}while(c!=6);
return 0;
}

void sum(int a , int b){
    printf("\n%i + %i = %i",a,b,a+b);
}
void max(int a, int b){
    a>b?printf("%i",a):printf("%d",b);
}
void min(int a, int b){
    a<b?printf("%d",a):printf("%d",b);
}
void isEvenOdd(int a){
    a%2==0?printf("even"):printf("odd");
}
void factorial(int a){
    int ans =1;
    for(int i=1;i<=a;i++)
    {
        ans *=i;
    }
    printf("factorial of %i is %i",a,ans);
}