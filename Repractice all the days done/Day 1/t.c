#include<stdio.h>

int main (void)
{
    int a;
    int b;
    int c;

    printf("The value of a is : ");
    scanf("%d", &a);

    printf("The value of b is : ");
    scanf("%d", &b);

    printf("The value of c is : ");
    scanf("%d", &c);

    if ((a >= b) && (a >= c))
    printf("The largest number is %d\n", a);

    else if ((b >= c) && (b >= a))
    printf("The largest number is %d\n", b);

    else if ((c >= a) && (c >= b))
    printf("The largest number is %d\n", c);

    return 0;

}