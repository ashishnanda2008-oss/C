#include <stdio.h>

int main(void)
{
    int a;
    int b;

    printf("Please enter the value of a : ");
    scanf("%d", &a);

    printf("Please enter the value of b : ");
    scanf("%d", &b);

    if (a > b)
    {
        printf("The a is greater in amount than b");
    }
    else if (a < b)
    {
        printf("The b is greater in amount than a");
    }
    else 
    {
        printf("Both the numbers are equal in amount");
    }
    return 0;
}