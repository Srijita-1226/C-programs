/* Write a c program to find Minimum element in an array */

#include <stdio.h>

int main ()
{
    int n, i, min;
    printf("Enter the size of array : ");
    scanf ("%d", &n);   
    
    int arr[n];

    //Loop to take input into the array
    printf("Enter the elements into the array : \n");   
    for (i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }

    min = arr[0];  //Store a temporary value

    //Loop to find the minimum element
    for (i=1; i<n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];   //Update the minimum value
        }
    }

    printf ("Minimum Element : %d", min);

    return 0;
}