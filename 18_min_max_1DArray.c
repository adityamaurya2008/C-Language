#include<stdio.h>
int main()
{
    int arr[100], n, i, min, max;
    printf("Enter the elements no. of size: ");
    scanf(" %d", &n);
    printf("Enter the elements:\n");
    for(i=0 ; i<n ; i++)
    {
        printf("Array[%d]: ", i);
        scanf(" %d", &arr[i]);
    }
    min=arr[0];
    max=arr[0];
    for(i=0 ; i<n ; i++)
    {
        if(min> arr[i])
        {
            min=arr[i];
        }
        if(max< arr[i])
        {
            max= arr[i];
        }
    }
    printf("The minimum element in array: %d\n", min);
    printf("The maximum element in array: %d", max);
    return 0;
}