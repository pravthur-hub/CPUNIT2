//Program to Access Array Elements Using Pointer
#include <stdio.h>
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr = arr;  
    for (int i = 0; i < 5; i++) 
    {
        printf("Element %d: %d\n", i, *(ptr + i));
    }
    return 0;
}

output
Element 0: 1
Element 1: 2
Element 2: 3
Element 3: 4
Element 4: 5

