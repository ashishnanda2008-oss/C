#include<stdio.h>

int main(void)
{
    unsigned long N; 

    printf("Enter the desired integer : ");
    scanf("%lu", &N);

    unsigned long i;
    unsigned long fact = 1;

   
    for (i = 1; i <= N; ++i)
    {
        fact *= i;
    }

    printf("Factorial = %lu\n", fact);
 return 0;
}