#include<stdio.h>
int sum(int a[], int size);
int main()
{
    int size;
    printf("enter size of array\n");
    scanf("%d",&size);
    int a[size];
    printf("Enter elements of  array\n");
    for(int i=0 ; i<size ; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("sum of elements of array is %d",sum(a,size));
return 0;
}
int sum(int a[], int size)
{
    int ans =0;
    for(int i=0;i<size;i++)
    ans +=a[i];
return ans;
}