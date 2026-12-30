#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100];
    char s2[100];
    printf("enter your first name:");
    scanf("%99[^\n]",s1);
    printf("enter your last name:");
    scanf(" %99[^\n]",s2);  //space to skip \n from buffer
    printf("\n %s \t %s",s1,s2);
     printf("\n %d",strcmp(s1,s2));
    strcpy(s1,s2);
    printf("\n%s %s",s1,s2);
    printf("\n %d",strcmp(s1,s2));
    printf("%d",strlen(s1));
    printf("%s",strrev(s1));
    if(strcmp(s1,s2) == 0)
    printf(" \n is pallindrome");
    else {
    printf("not a pallindrome");
    }
    return 0;
}