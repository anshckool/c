#include<stdio.h>// student manegment system

struct student {
    int roll_no;
    char name[50];
    float marks;
};

int main()
{
    int choice,target,count=0;
    FILE *fp;
   struct student s;
    do{
        printf("\n---------------Welcome to student manegment system\n");
        printf("choose any operation\n");
        printf("1.Add\n2.Display\n3.Search\n4.Exit\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1://add
            fp = fopen("Student.txt","a");
            if(fp == NULL)
            {
            printf("file not found");
            break;
            }
            printf("\nEnter name of student:");
            scanf("%s",s.name);
            printf("\nEnter roll no of student:");
            scanf("%i",&s.roll_no);
            printf("\nEnter marks of student:");
            scanf("%f",&s.marks);
            fprintf(fp,"%s %d %f\n",s.name,s.roll_no,s.marks);   
            fclose(fp);         
            printf("\nStudent details added succesfully\n");
            break;
            case 2://display all
             fp = fopen("Student.txt","r");
            if(fp == NULL)
            {
            printf("file not found");
            break;
            }
            while(fscanf(fp," %s %d %f",s.name,&s.roll_no,&s.marks)!=EOF)
            {
            printf("\n---------------details of student-------------\n ");
            printf("\nname :%s",s.name);
            printf("\nrollno.:%d",s.roll_no);
            printf("\nmarks : %.2f",s.marks);
            }
            fclose(fp);
            break;
            case 3://display selected
            fp = fopen("Student.txt","r");
            if(fp == NULL)
            {
            printf("file not found");
            break;
            }
            printf("\n Enter roll no. of student");
            scanf("%d",&target);
            while(fscanf(fp," %s %d %f",s.name,&s.roll_no,&s.marks)!=EOF)
            {
                if(target == s.roll_no)
                {
                       printf("\n--------details of student--------\n ");
                        printf("\nname :%s",s.name);
                         printf("\nrollno.:%d",s.roll_no);
                        printf("\nmarks : %.2f",s.marks);
                        count++;
                    }
                    
                    }if(count == 0){
                        printf("\nstudent not found");
        }
        count =0;
            fclose(fp);
            break;
            case 4://exit
            break;

            default://default
            printf("\n try again invalid input");
            break;

        }
    }while(choice != 4);
return 0;
}