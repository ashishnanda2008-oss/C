#include<stdio.h>

int main(void)
{
    int N; 

    printf("Enter the desired integer : ");
    scanf("%d", &N);

    int i = 1;
    int sum = 0;

while( i <= N)
{
    sum += i;
    ++i;
}
    printf("sum = %d", sum);

    return 0;
}