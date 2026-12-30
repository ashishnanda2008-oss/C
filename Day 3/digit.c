#include<stdio.h>

int main(void)
{
    // Ask the user for an integer 
    unsigned long N;

    printf("Enter the desired number : ");
    scanf("%d", &N);

    unsigned long sum = 0;
    unsigned long digit;

    while( N > 0)
    {
        digit = N%10;
        sum = sum + digit;
        N = N/10;
    }
    printf("Sum = %lu\n", sum);
    return 0;
}