#include<stdio.h>

int main(void)
{
    int year;

    printf("Please enter the year you want to find out about : ");
    scanf("%d", &year);

    if (year % 400 == 0)
    {
    printf("The given year is a leap year");
    }
    else if (year % 100 == 0)
    {
        printf("The given year is not a leap year");
    }
    else if (year % 4 == 0)
    {
        printf("The given year is a leap year");
    }
    else
    {
        printf("The given year is not a leap year");
    }
        return 0;
}