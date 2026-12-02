/*Q65: Search in a sorted array using binary search.*/
#include<stdio.h>
int main()
{
int n, i, target;
int low, high, mid;
printf("Enter size of array:");
scanf("%d ", &n);
int arr[n];
printf("Enter %d sorted elements:", n);
for(i = 0; i < n; i++)
{
scanf("%d ", &arr[i]);
}
printf("Enter element to search:");
scanf("%d", &target);
low = 0;
high = n - 1;
while( low <= high)
{
mid = (low + high) / 2;
if (arr[mid] == target) 
{
printf("Found at index %d\n", mid);
return 0;
}
else if (arr[mid] < target)
{
low = mid + 1;
}
else 
{
 high = mid - 1;
 }
 }
 printf("-1\n");
 return 0;
 }