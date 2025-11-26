//Program to Insert an Element into a Sorted Array in Order
#include <stdio.h>
int main() 
{
    int arr[10] = {1, 3, 5, 7, 9};
    int n = 5, element = 6, i = n - 1;
    while (i >= 0 && arr[i] > element)
    {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = element;
    n++;
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}

output
1 3 5 6 7 9 

=== Code Execution Successful ===