#include<stdio.h>
typedef struct students{
    int age;
    char name[50];
    float marks;
}ST;
void input(ST s[],int i)
{
    printf("\nEnter name of student: ");
    scanf(" %49[^\n]",s[i].name);

    printf("\nEnter age of student:");
    scanf(" %d",&s[i].age);
    
    printf("Enter MARKS of student: ");
    scanf(" %f",&s[i].marks);

}
void display(ST s[],int i)
{
    printf("\n----Student %d details----",i+1);

    printf("\nname is %s",s[i].name);

    printf("\nage is %d",s[i].age);
    
    printf("\nmarks are %.2f",s[i].marks);

}
int main()
{
    int size , maxindex =0;
    printf("Enter total number of students");
    scanf("%d",&size);
     ST s[size];
    for(int i=0;i<size;i++)
    {
        input(s,i);
        display(s,i);
    }

    for(int i=0;i<size;i++)
    {
        display(s,i);
    }

    for(int i=1; i<size ; i++)
    {
       if(s[i].marks > s[maxindex].marks) 
       {
        maxindex = i;
       }
     
    }
    printf("\nthe student with highest marks is");
    display(s,maxindex);
    return 0;
}