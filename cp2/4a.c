// Program to Pass Array to a Function and Print Elements
#include <stdio.h>
void printArray(int arr[], int n) 
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    printArray(arr, 5);
    return 0;
}

output
1 2 3 4 5 

=== Code Execution Successful ===