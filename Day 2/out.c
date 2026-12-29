#include<stdio.h>

int main(void)
{
    int num1;
    int num2;
    int c;

    printf("Enter desired value of num1 : ");
    scanf("%d", &num1);

    printf("Enter desired value of num2 : ");
    scanf("%d", &num2);

    c = num1 + num2;
    printf("The sum of two numbers is : %d\n", c);

    c = num1 - num2;
    printf("The difference of two numbers is : %d\n", c);

    c = num1*num2;
    printf("The product between two numbers is : %d\n", c);

    c = num1/num2;
    printf("The quotient between two numbers is : %d\n", c);

    c = num1%num2;
    printf("The remainder between two numbers is : %d\n", c);

    return 0;
}