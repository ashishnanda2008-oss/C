#include<stdio.h>

int main(void)
{

    int N;
    printf("Enter the desired integer : ");
    scanf("%d", &N);

    while (1)
    {
        scanf("%d", &N);

        if (N == 0)
        {
            break;
        }

        printf("%d\n", N);
    }

    return 0;
    
}