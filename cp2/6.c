// Program to Search an Element Using Binary Search
#include <stdio.h>
int binarySearch(int arr[], int n, int target)
{
    int left = 0, right = n - 1;
    while (left <= right) 
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
int main()
{
    int arr[] = {2, 5, 8, 12, 16, 23};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 12;
    int result = binarySearch(arr, n, target);
    if (result != -1) printf("Element %d found at index %d\n", target, result);
    else printf("Element %d not found\n", target);
    return 0;
}

output
Element 12 found at index 3


=== Code Execution Successful ===