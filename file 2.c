#include<stdio.h>

int main()
{
FILE *fp = fopen("temp.txt","r");
int age;
char name[100];
if(fp == NULL){
printf("no such file found");
return 1;}
else printf("file opened");
// fprintf(fp,"Ansh19");
char c = fgetc(fp);
printf("\n%c",c);
fscanf(fp,"%s %d",name,&age);
printf("\n%s %d",name,age);
fgets(name,100,fp);
printf("\n%s",name);
fclose(fp);
return 0;
}