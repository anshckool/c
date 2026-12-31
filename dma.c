#include <stdio.h>
#include <stdlib.h>
int main()
{
   int *ptr = (int*)calloc(5,sizeof(int));//||for calloc syntax :-(int*)calloc(5 ,sizeof(int));
  if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
   printf("Enter 5 elements");
   for(int i=0 ; i<5; i++)
   {
    scanf(" %d",&ptr[i]);
   }
    for(int i=0 ; i<5; i++)
   {
    printf("\n%d",ptr[i]);
   }
   realloc(ptr,10*sizeof(int));
    for(int i=0 ; i<10; i++)
   {
    printf("\n%d",ptr[i]);
   }
   free(ptr);
return 0;
}