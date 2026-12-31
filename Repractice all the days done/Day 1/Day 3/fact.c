#include<stdio.h>

int main(void)
{
    int N;

    printf("Enter the desired integer : ");
    scanf("%d", &N);

    int i = 1;
    int fact = 1;

    while (i <= N)
    {
        fact *= i;
        ++i;
    }
    printf("The value is %d", fact);
    return 0;
}
