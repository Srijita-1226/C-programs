/*Write a c program to take an array as input and display its elements. */

#include <stdio.h>

int main ()
{
    int n;
    printf("Enter the no. of elements in the array : ");
    scanf ("%d", &n);

    int arr[n];
    int i; 

    printf("Enter the elements into the array : \n");

    //Loop to take input into the array
    for (i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }

    //Loop to print elements of the array
    for(i=0; i<n; i++)
    {
        printf("The element at index %d is : %d\n", i, arr[i]);
    }

    return 0;
}
