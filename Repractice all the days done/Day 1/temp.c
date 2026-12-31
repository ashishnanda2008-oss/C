#include<stdio.h>

int main(void)
{
    int c;

    printf("Enter the temperature in celcius : ");
    scanf("%d", &c);

    int f; 
    f = 1.8*c + 32;

    printf("The temparature in faherenit is %d\n", f);
    return 0;

}