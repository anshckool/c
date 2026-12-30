#include<stdio.h>
int times(int *ptrs)
{
    return *ptrs *=100;
    
}
void hank(int *ptrs)//pointer is given as input
{
    *ptrs *=100; 
    printf("\n new value is %d",*ptrs);
}
int main()
{
    int a=10;
    int *ptr = &a;//*asterik used to define pointer
    int **ptr2 = &ptr; // double pointer  
    printf("value of a is %d",a);
    printf("\naddres of a is %p",ptr);
    printf("\naddres of a is %p",&a);
    printf("\naddres of a is %u",ptr);
    printf("\nvalue of a is %d",*ptr);//value at address {name of the house} asterik used to fetch value at a given location stored in that pointer this is called derefrence of a pointer
    printf("\n value of double pointer is %p",ptr2);
    printf("\nvalue of a through double pointer is %d",**ptr2);//to get direct value us nth pointer == ntimes *in printf call
    *ptr = 30; //value at addres of ptr is getting changed
    printf("\nvalue of a is %d",a);
    times(ptr);//pass by refence changing orifinal value where as in pass by value  values gets copied which doesnt affect the original value
    printf("\n new value is %d",*ptr);
    hank(*ptr2); // in this we have to pass pointer but we have double pointer so just remove one asterick
    return 0;
}