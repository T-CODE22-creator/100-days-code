/*Q67: Insert an element in an array at a given position.*/
#include<stdio.h>
int main()
{
    int n, i, position, element;
    int arr[100];
    printf("Enter size of array:");
    scanf("%d", &n);
    printf("Enter elements of array:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the position and element to insert: ");
    scanf("%d %d", &position, &element);
    if(position < 1 || position > n + 1)
    {
        printf("Invalid position");
    }
    else
    {
        for(i = n; i >= position; i--)
    {
        arr[i] = arr[i - 1];
    }
arr[position - 1] = element;
n = n +1;
printf("Array after insertion: ");
for(i = 0; i < n; i++)
{
    printf("%d ", arr[i]);
}
}
return 0;
}