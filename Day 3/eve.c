#include<stdio.h>

int main(void)
{
    // Get the input from the user
    int N;
     printf("Enter the desired integer : ");
     scanf("%d", &N);

     int i;

     for (i = 2; i <= N ; i += 2)
     {
        printf("%d\n", i);
     }
     return 0;
}