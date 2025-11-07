// Q12 : Write a program to input an integer and check whether it is positive, negative or zero using nested if–else.

#include <stdio.h>
int main()
{
int n;
   printf("Enter the number :");
    scanf("%d", &n);
    if (n==0)
    {
      printf("The number entered is ZERO.");
    }
   else if(n>0)
    {
     printf("%d is POSITIVE.", n);
    }
   else
    {
       printf("%d is NEGATIVE.", n);
    }
return 0;
}