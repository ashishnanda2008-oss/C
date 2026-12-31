#include<stdio.h>

int main (void)
{
    int a; 
    int b;
    int temp;

    printf("Enter the first number : ");
    scanf("%d", &a);

    printf("Enter the second number : ");
    scanf("%d", &b);

    temp = a;
    a = b;
    b = temp;

    printf("The number after the swap is %d , %d\n", a , b);
    return 0;

}