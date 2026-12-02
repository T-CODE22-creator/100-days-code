/*Q70: Rotate an array to the right by k positions.*/
#include<stdio.h>
int main()
{
    int n, i, k, j, last;
    int arr[100];
    printf("Enter the sie of array: ");
    scanf("%d", &n);
    printf("Enter the array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number of positions to rotate: ");
    scanf("%d", &k);
    k = k % n;
    for(i=1; i<= k; i++)
    {
        last = arr[n-1];
        for (j = n - 1; j > 0; j--)
        {
            arr[j] = arr[j-1];
        }
        arr[0] = last;
    }
    printf("Array after rotation: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}