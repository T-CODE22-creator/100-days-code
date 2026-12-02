/*Q69: Find the second largest element in an array.*/
#include<stdio.h>
int main()
{
     int n, i, largest, second_largest;
     int arr[100];
     printf("Enter the size of array: ");
     scanf("%d", &n);
     printf("Enter the array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    largest = arr[0];
    second_largest = arr[0];
    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)

        {
            second_largest = largest;
            largest = arr[i];
        }
        else if(arr[i] > second_largest && arr[i] < largest)
        {
            second_largest = arr[i];
        }
    }
    printf("Second largest element: %d", second_largest);
    return 0;
}