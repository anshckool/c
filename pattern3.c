#include<stdio.h>
int main()
{
    int n = 5;
    char c='a';
    for(int i=1 ; i<= n ; i++ )
    {
        for(int j=1 ; j<=i ; j++)
        {
            printf("%c",c+j-1);
        }
        printf("\n");
    }
return 0;
}