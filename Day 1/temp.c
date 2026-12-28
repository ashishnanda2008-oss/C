#include<stdio.h>

int main(void)
{
    float Celsius = 35.68;
    float fahrenheit = 1.8*Celsius + 32;

    printf("The desired temperature is %f Fahrenheit\n", fahrenheit);
    return 0;
}