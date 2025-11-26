//Program to Demonstrate Pointer Arithmetic
#include <stdio.h>
int main() 
{
    int arr[] = {10, 20, 30};
    int *ptr = arr;
    printf("%d\n", *ptr);  
    printf("%d\n", *(ptr + 1));  
    ptr++;
    printf("%d\n", *ptr);  
    return 0;
}

output
10
20
20


=== Code Execution Successful ===