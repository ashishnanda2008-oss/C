#include<stdio.h>

int main(void)
{
    unsigned long N; 

    printf("Enter the number : ");
    scanf("%lu",  &N);

    unsigned long reverse = 0;
    int digit;

    while ( N > 0)
    {
        digit= N % 10;
        reverse = reverse * 10 + digit;
        N = N / 10;
    }
    printf("The number after the reversing is %lu\n", reverse);
    return 0;
}