#include<stdio.h>

int main (void)
{
    int a;
    int b;

    printf("Enter the first number : ");
    scanf("%d", &a);

    printf("Enter the second number : ");
    scanf("%d", &b);

    if (a > b)
    printf("a is the larger than b");

    else if (a < b)
    printf("b is the larger than a");

    else
    printf("Both the number are equal");

  return 0;
}