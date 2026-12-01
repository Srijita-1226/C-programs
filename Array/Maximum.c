/* Write a c program to find maximum element in an array */

#include <stdio.h>

int main ()
{
    int n, i, max;
    printf("Enter the size of array : ");
    scanf ("%d", &n);    

    int arr[n];

    //Loop to take input into the array
    printf("Enter the elements into the array : \n");   
    for (i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }

    max = arr[0];  //Store a temporary value

    //Loop to find the maximum element
    for (i=1; i<n; i++)
    {
        if (arr[i]>max)
        {
            max = arr[i];   //Update the maximum value
        }
    }

    printf ("Maximum Element : %d", max);

    return 0;
}