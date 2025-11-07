// Q15 : Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.

#include <stdio.h>
int main()
{
 char alpha;
 printf("Enter the alphabet : ");
scanf("%c", &alpha);
    if (alpha>='A' && alpha<='Z')
    {
       printf("' Uppercase Character ' ");
    }
    else if(alpha>='a' && alpha<='z')
    {
       printf("' Lowercase Character '");
    }
    else if (alpha>='0' && alpha<='9')
    {
       printf("' Digit '");
    }
    else
    {
        printf("' Special Character '");
   }
}