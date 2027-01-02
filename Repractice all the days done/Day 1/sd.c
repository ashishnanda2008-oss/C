#include<stdio.h>

int main(void)
{
    int N; 

    printf("Enter the desired integer : ");
    scanf("%d", &N);

    int sum = 0;
    int digit;

    while( N > 0)
    {
        digit = N%10;
        sum += digit;
        N = N / 10;
    }
    printf("The sum is %d", sum);
    return 0; 

}