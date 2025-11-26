// Program to search an element using Linear Search
#include <stdio.h>
int main() 
{
    int arr[] = {2, 5, 8, 12, 16, 23};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 12;
    for (int i = 0; i < n; i++) 
    {
        if (arr[i] == target) 
        {
            printf("Element %d found at index %d\n", target, i);
            return 0;
        }
    }
    printf("Element %d not found\n", target);
    return 0;
}

output
Element 12 found at index 3


=== Code Execution Successful ===