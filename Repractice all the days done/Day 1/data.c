#include<stdio.h>

int main(void)
{
    int a;

    printf("Enter the integer : ");
    scanf("%d", &a);

    float b;

    printf("Enter the decimal number : ");
    scanf("%f", &b);

    double g;

    printf("Enter the decimal number : ");
    scanf("%2f", &g);
    
    char e;

    printf("Enter the character : ");
    scanf("%c", &e);

    printf("The number is %d\n", a);
    printf("The number is %f\n", b);
    printf("The number is %2f\n", g);
    printf("The character is %c\n", e);

    return 0;
}