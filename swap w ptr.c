#include<stdio.h>
void swap(int *ptr,int *ptrr)
{
    int temp = *ptr;
    *ptr =*ptrr;
    *ptrr = temp;
    printf("after swap a = %d and b = %d",*ptr,*ptrr);
}
int main()
{
    int a , b;
    printf("Enter two number:");
    scanf("%d%d",&a,&b);
    printf("\nBefore swap it is a=%d and b=%d",a,b);
    swap(&a,&b);
return 0;
}