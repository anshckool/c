#include<stdio.h>
int main()
{
    int age;
    char name[100];
    printf("Enter name");
    scanf(" %99[^\n]",name); //[^\n] means read till new line 
    printf(" Enter age");
    scanf(" %i",&age);
    if(age>0)
    {
    if(age>=18)
    printf("\n%s is eligible to vote",name);
    else printf("you will be eligible to vote after %i years",(18-age));
    }
    else printf("Enter valid age");
    return 0;
}