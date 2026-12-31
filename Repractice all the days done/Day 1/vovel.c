#include<stdio.h>

int main(void)
{
    //Ask the user for an character and dont forget to initianlize the char A not int A
    
    char A; 

    printf("Enter the character : ");
    scanf("%c", &A);
// the || is used because if we put e first the computer will make it false as there is no , thing

    if ( A == 'a'|| A == 'e'|| A == 'i'|| A == 'o' || A == 'u')
    printf("The character is a vowel ");

    else 
    printf("The character is a consonent");

    return 0;
    
}