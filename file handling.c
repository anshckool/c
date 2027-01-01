#include<stdio.h>
int main()
{
    FILE *fp0 = fopen("temp0.txt","r");//read
    FILE *fp = fopen("temp.txt","w");//write with replace and create 
    FILE *fp2 = fopen("temp2.txt","a");//write and add with existing and create
    if (fp0 == NULL)
    printf("\nNo such file exists");
else
    printf("\nFile temp0 opened");
    if (fp == NULL)
    printf("\nNo such file exists");
else
    printf("\nFile temp opened");
if (fp2 == NULL)
    printf("\nNo such file exists");
else
    printf("\nFile temp2 opened\n");
fputc('A',fp);//to print a char in the temp file
fputc('N',fp);
fputc('S',fp);
fputc('H',fp);
fputs("  hello",fp);
fprintf(fp,"\nhello file! %d",100);
fprintf(fp2,"\nhello file! %d",100);
return 0;
}