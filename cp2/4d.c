//Function Returning Pointer to Array Element
#include <stdio.h>
int* findMax(int arr[], int n) 
{
    int *max = arr;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > *max)
        {
            max = &arr[i];
        }
    }
    return max;
}
int main() 
{
    int arr[] = {10, 50, 30, 20, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int *maxPtr = findMax(arr, n);
    printf("Maximum element: %d\n", *maxPtr);
    return 0;
}

output
Element 3 found at address 0x7ffca780b418 with value 3


=== Code Execution Successful ===