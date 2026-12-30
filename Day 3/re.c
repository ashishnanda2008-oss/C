#include<stdio.h>

int main(void)

{
// Taking the input from the user 
  int m ;

  printf("Enter the value of integer : ");
  scanf("%d", &m);

  //printing the numbers from n to 1

  int i;

  for(i = m; i >= 1; --i)
  {
      printf("%d\n", i);
  }
  return 0;
}
