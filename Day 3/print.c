#include <stdio.h>

int main(void)

{
    int N;

    printf("Enter the desired integer : ");
    scanf("%d", &N);

    int i;

    for (i = 1; i <= N; ++i)
        
    {
        printf("%d\n", i);
    }
    return 0;
}