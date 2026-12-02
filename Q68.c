/*Q68: Delete an element from an array.*/
#include<stdio.h>
int main()
{
    int n, i, position;
    int arr[100];
    printf("Enter the size of array: ");
    scanf("%d", &n);
    printf("Enter the array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the position to delete: ");
    scanf("%d" , &position);
    if(position < 1 || position > n)
    {
        printf("Invalid position");
    }
    else
    {
        for(i = position - 1; i < n - 1; i++)
        {
            arr[i] = arr[i +1];
        }
        n = n -1;
        printf("Array after deletion: ");
        for(i = 0; i < n; i++)
        {
             printf("%d ", arr[i]);
        }
    }
    return 0;
}