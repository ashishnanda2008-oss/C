#include <stdio.h>

int main(void)
{
float a;
float b;
float c;

printf("Enter the desired number : ");
scanf("%f", &a);

printf("Enter the desired number : ");
scanf("%f", &b);

printf("Enter the desired number : ");
scanf("%f", &c);

float average = (a + b + c)/3;
printf("The average of the given numbers is : %f\n", average );

return 0;
}