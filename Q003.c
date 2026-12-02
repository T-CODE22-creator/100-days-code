/*3.write a program to calculate the area and perimeter of a rectangle given its length and breadth.*/
#include <stdio.h>
int main()
{int l, b ;
printf("Enter value of l:\n");
scanf("%d", &l);
printf("Enter value of b:\n");
scanf("%d", &b);
printf("area:%d\n", l*b);
printf("perimeter:%d\n", 2*(l+b));
return 0;
}
