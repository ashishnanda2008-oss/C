#include<stdio.h>

int main (void)
{
int l;
int b;

printf("Enter the desired length : ");
scanf("%d", &l);

printf("Enter the desired breadth : ");
scanf("%d", &b);

int area;
area = l*b;

printf("The area of rectangle is %d\n", area);
return 0;
}