#include<stdio.h>

int main (void)
{
    int a;

    printf("Enter the desired integer : ");
    scanf("%d", &a);

    if (a%5 == 0)
    printf("The number is divisible by 5");

    else 
    printf("The number is not divisible by 5");

    return 0;
}