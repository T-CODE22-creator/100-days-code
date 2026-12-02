/*Q4.write a program to calculate the area and circumference of a circle given its radius.*/
#include <stdio.h>
int main()
{ 
float r;
printf("Enter value of r:\n");
scanf("%f", &r);
printf("area:%.2f\n", 3.14*r*r);
printf("circuference:%.2f\n", 2*3.14*r);
return 0;
}
