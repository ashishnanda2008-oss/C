#include<stdio.h>

int main (void)
{
    int a;

    printf("Enter the desired integer : ");
    scanf("%d", &a);

    if ((a % 5 == 0) && (a % 11 == 0))
    {
        printf("The number is divisible by both 5 and 11");
    }
    else if (a%5 == 0)
    {
        printf("The number is divisible by 5");
    }
    else if (a%11 == 0)
    {
        printf("The number is divisible by 11");
    }
    else 
    {
        printf("The number is neither divisible by 5 nor divisible by 11");
    }
    return 0;
}