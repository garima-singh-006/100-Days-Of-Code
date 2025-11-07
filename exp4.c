#include <stdio.h>

int main() 
{
 int radius;
 int area, circumference;

 printf("Enter the radius of the circle: ");
scanf("%d", &radius);

area = (22 * radius * radius) / 7;
 circumference = (2 * 22 * radius) / 7;

 printf("\nArea of the circle = %d", area);
printf("\nCircumference of the circle = %d\n", circumference);
 return 0;
 }