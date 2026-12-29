#include<stdio.h>

int main(void)
{
    int a;
    int b;
    int c;

    printf("Enter the first integer : ");
    scanf("%d", &a);

    printf("Enter the second integer : ");
    scanf("%d", &b);

    printf("Enter the third integer : ");
    scanf("%d", &c);

    if ((a >= b) && (a >= c))
    {
        printf("The largest number is : %d\n", a);
    }
    else if ((b >= a) && (b >= c))
    {
        printf("The largest number is : %d\n", b);
    }
    else if ((c >= b) && (c >= a))
    {
        printf("The largest number is : %d\n", c);
    }

    return 0;
}