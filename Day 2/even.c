#include <stdio.h>

int main(void)
{
int a;

printf("Please enter an integer : ");
scanf("%d", &a);

int c = a%2;

if (c == 0)
{  
    printf("The given integer is even");
}
else 
{
    printf("The given integer is odd");
}
return 0;
}