#include<stdio.h>

int main(void)
{
    int N;

    printf("Enter the desired integer : ");
    scanf("%d", &N);

    int i = 0;

    while( N > 0)
    {
        N = N/10; 
        ++i;
    }
    printf("The number of digit is %d\n", i);
    return 0;
}    