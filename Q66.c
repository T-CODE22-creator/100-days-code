/*Q66: Insert an element in a sorted array at the appropriate position.*/
#include<stdio.h>
int main()
{
int n, i, element, pos;
printf("Enter the size of array: ");
scanf("%d ", &n);
int arr[n + 1];
printf("Enter %d sorted elements:", n);
for(i = 0; i < n; i++) 
{
scanf("%d", &arr[i]);
}
printf("Enter the element to insert: ");
scanf("%d", &element);
pos = n;
//Find the position for the new element
for(i = 0; i < n; i++)
{
if(arr[i] > element)
{
pos = i;break;
}
}
//Shift elements to the right 
for (i = n; i > pos; i--)
{
arr[i] = arr[i - 1];
}
arr[[pos] = element;
 printf("Array after insertion: ")
 for(i = 0; i <= n; i++)
 {
 printf("%d ", arr[i]);
 }
 return 0;
 }
