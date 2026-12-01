/*Write a c program to take an 2 dimenesional array as input and display its elements. */

#include <stdio.h>

int main ()
{
    int c,r;
    printf("Enter the no. of elements in row : ");
    scanf ("%d", &r);
    printf("Enter the no. of elements in coloumn : ");
    scanf ("%d", &c);

    int arr[r][c];   //declaring the array
    int i,j; 

    //Loop to take input
    for(i=0; i<r; i++)    //Denotes rows
    {
        for (j=0; j<c; j++)   //Denotes coloumn
        {
            printf("Enter the element at array[%d][%d] : ",i,j);
            scanf("%d", &arr[i][j]);
        }
    }

    //Loop to print the array
    printf("The array is as follow:\n");
    for(i=0; i<r; i++)    //Denotes rows
    {
        for (j=0; j<c; j++)   //Denotes coloumn
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
