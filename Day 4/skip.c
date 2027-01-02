#include<stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 50; ++i)
    {
        if (i == 35)
        {
            break;
        }
        else if ( i % 5 == 0)
        {
            continue;
        }
        printf("%d\n", i);
    }
    return 0;
}    