#include<stdio.h>

int main(void)
{

    // Taking the integer from the user for not more than 32 bits 

    unsigned long N;

    printf("Enter the desired number : ");
    scanf("%lu", &N);

    int i = 0;

    while (N > 0)
    {
        N = N/10;
        ++i;
    }

    printf("The number of digit are %d\n", i);
    return 0;
}