#include<stdio.h>

int main(void)
{
    unsigned long N;

    printf("Enter the desired non negative integer : ");
    scanf("%lu", &N);

    int digit;
    int i;
    int largest = -1;
    int second_largest = -1;


    for ( i = 0; N > 0; ++i)
    {
        digit = N % 10;
        if ( digit > largest)
        {
            largest = second_largest;
            largest = digit;
        }
        else if (( digit < largest) && ( digit > second_largest))
        {
            second_largest = digit;
        }
        N = N / 10;
    }    
    if ( second_largest == -1)
    {
        printf("The second largest digit is 0");
    }
    else 
    {
        printf("%d\n", second_largest);
    }
    return 0;
}