#include<stdio.h>
union student{//used only when one of the variabble is to be used
    int a;
    char c;
    double x;
};
int main()
{
    union student s1;
  s1.a =2;
    s1.c='b';
    // the most recently written member is valid to read. 
    // Reading s1.a after writing to s1.c gives you corrupted/implementation-defined data, not a cleanly converted value
    
    printf("%d %c",s1.a,s1.c); //Union members share the same starting memory address
    printf(" %u ",sizeof(s1));
return 0;
}