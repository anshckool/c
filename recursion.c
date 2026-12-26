#include<stdio.h>
void print(int n);
int main()
{
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    print(n);
return 0;
}
void print(int n)//recursive function 
{
    
    if(n==0) //base case
    {return ;}
    printf("%d",n);
    print(n-1); //function call

}