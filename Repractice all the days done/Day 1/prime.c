#include<stdio.h>

int main(void)
{
    unsigned int a;
    unsigned int b;

    printf("Enter the integer : ");
    scanf("%u",&a);

    if ((a == 1) || (a == 0))
        printf("The number is not a prime number");

    else if (b = a*a)
        printf("The number is not a prime number");

    else if ( (a%1 == 0) && (a%a == 0) )
        printf("The number is a prime number");

    else
        printf("The number is not a prime");

    return 0;
}