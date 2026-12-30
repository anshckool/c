#include<stdio.h>
struct student{
    int age;
    char name[50];
    float marks;
};
float roundto100(float *marks)
{
    return *marks *=(float)2;
}
int main()
{
    struct student s1;
    printf("Enter student name:\n");
    scanf("%s",s1.name);
    printf("\nEnter age ");
    scanf("%d",&s1.age);
    printf("\nEnter marks out of 50: ");
    scanf("%f",&s1.marks);
    printf("\nDetails:\nName:%s\nAge:%d\nMarks:%.1f",s1.name,s1.age,s1.marks);
    printf("\nyour  %% is %f out of 100",roundto100(&s1.marks));
    return 0;
}