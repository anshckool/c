#include<stdio.h>
int add(int a,int b);//function declaration
void print();
int max(int a,int b);
int min(int a,int b);
void swap(int a,int b);
int main()
    {
        int a , b;
        printf("enter two numbers");
        scanf("%i%i",&a,&b);
        printf ("%i + %i = %i",a,b,add(a,b)); //function call
        print();
        printf("%i", max(a,b));
        printf("%i", min(a,b));
        swap(a,b);
return 0;
}
void print(){
        for(int i=1; i<= 5; i++)
        {
                printf("hello\n");
        }
}
int add(int a , int b)
{
        return a+b ; //function implementation
}
int max(int a,int b)
{
        return a>b?a:b;
}

int min(int a,int b)
{
        return a>b?b:a;
}

void swap(int a , int b) /*swaping print done in swap block if we try to print in main block
                            after swaping in swap block then the numbers wouldnt be swapped because the values gets
                            copied andd not actually passed so the original value of variable retains as it is  this is called
                            pass by value copy of actual parameters value passed */
{
        int temp;
        printf(" before swap %i %i",a,b);   
        temp =a ;
        a = b ;
        b = temp ;
        printf(" after swap %i %i",a,b);
}