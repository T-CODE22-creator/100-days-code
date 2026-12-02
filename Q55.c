/*Q55: Write a program to print all the prime numbers from 1 to n.*/
#include<stdio.h>
int main()
{
    int i, j, n, Is_Prime;
    printf("Enter the number:");
    scanf("%d", &n);
for(i = 2; i <= n; i++)
{
    Is_Prime = 1;
    for(j = 2; j < i; j++)
    {
        if(i % j == 0)
        {
            Is_Prime = 0;
            break;
        }
    }
    if(Is_Prime == 1)
    {
        printf("%d ", i);
    }
}
return 0;
}