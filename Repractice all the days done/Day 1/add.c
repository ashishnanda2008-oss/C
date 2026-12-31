#include<stdio.h>

int main(void)
{
    int a;
    int b;

    printf("Enter the first integer : ");
    scanf("%d", &a);

    printf("Enter the second integer : ");
    scanf("%d", &b);

    int c;
    c = a + b;
    printf("The required sum is %d\n", c);
    return 0;
     

}