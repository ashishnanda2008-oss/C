#include <stdio.h>

int main(void)
{
    int a;
     printf("Please enter the desired integer : ");
     scanf("%d", &a);

     if (a>0)
     printf("The given integer is positive");
      
     else if (a<0)
     printf("The given integer is negative");

     else 
     printf("The given integer is zero");

     return 0;
}