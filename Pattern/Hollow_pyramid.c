/* Write a c program to print the following pattern :     *
                                                         *  *
                                                        *    *
                                                       *      *
                                                      **********   */

#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        // Print leading spaces
        for(j = 1; j <= n-i; j++)
        {
            printf(" ");
        }

        // Print stars and hollow spaces
        for(j = 1; j <= 2*i-1; j++)
        {
            if(j == 1 || j == 2*i-1 || i == n)   //A centered pyramid has 2*i-1 positions in each row
                printf("*");
            //Replace the star with any other number or even with "j" to print a hollow pyramid like wise
            
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}