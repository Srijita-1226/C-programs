/* Write a c program to print the following series :      4
                                                        4 3 4
                                                      4 3 2 3 4
                                                    4 2 3 1 2 3 4 ..upto n lines. */

#include <stdio.h>

int main()
{
    int i, j, n, k;
    
    printf ("Enter the number of lines :");
    scanf ("%d", &n);

    printf ("\nThe pattern is as follow :\n\n");

    // This loop controls the number of lines.
    for (i = 1; i <= n; i++)
    {
        // This loop controls the spaces 
        for (k = 1; k <= n - i; k++)
        {
            printf("  ");
        }

        //Decreasing part
        for (j=n ; j>=1; j--)
        {
            printf ("%d", j);
        }

        //Increasing part
        for (j=i+1; j<=n; j++)
        {
            printf("%d", j);
        }

        printf("\n");  //Moves the cursor to the next line
    }

    printf("\nYour pattern has been sucessfully printed !!");
    return 0;
}