//char extracter
#include<stdio.h>
int main()
{
    FILE *fp = fopen("temp.txt","r");
    char c;
    int number=0;
    while(c!=EOF)
    {
        c = fgetc(fp);
        printf("\n%c",c);
        number++;
    }
    printf("total charecters in fole temp.txt is %d",number);
return 0;
}