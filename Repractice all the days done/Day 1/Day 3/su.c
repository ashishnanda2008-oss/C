#include<stdio.h>

int main(void)
{
    int N;

    printf("Enter the desired integer : ");
    scanf("%d", &N);

    int sum = 0;
    int i = 1;

    while( i <= N)
    {
        sum += i;
        ++i;
    }
    printf("The sum is %d\n" , sum);
    return 0;
}    