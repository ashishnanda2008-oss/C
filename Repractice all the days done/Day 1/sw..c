#include<stdio.h>

int main(void)
{
    int a;
    int b; 

    printf("Enter the first integer : ");
    scanf("%d", &a);

     printf("Enter the second integer : ");
    scanf("%d", &b);

    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("The numbers after swaping is %d , %d\n ", b , a);

    return 0;
}