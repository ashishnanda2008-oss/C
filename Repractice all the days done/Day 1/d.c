#include<stdio.h>

int main (void)
{
    int a;

    printf("Enter the desired integer : ");
    scanf("%d", &a);

    if ((a%5 == 0) && (a%11 == 0))
        printf("The number is divisibleby both 5 and 11");

    else if (a%5 == 0)
        printf("The number is divisible by 5");

    else if (a%11 == 0)
        printf("The number is not divisible by 11");

    else
        printf("The number is neither divisible by 5 nor by 11");

    return 0;
}