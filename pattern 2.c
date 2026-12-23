#include<stdio.h>
int main()
{
    int n =5;
    for(int i = 0 ; i<2*n ; i++)
    {
        for(int j=0; j<2*n ; j++)
        {
            if(i==j || i+j==2*n)
            {
                printf("*");
            }
            else
            printf(" ");
        }
        printf("\n");
    }
return 0;
}