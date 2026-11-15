/* Write a c program to print the followintg pattern :-    4 3 2 1 2 3 4
                                                             4 3 2 3 4
                                                               4 3 4
                                                                 4       ....upto n lines   */


#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter the number of lines: ");
    scanf("%d", &n);

    printf ("\nThe pattern is as follow: \n");

    for (i = 1; i <= n; i++)
    {
        // Print spaces
        for (j = 1; j < i; j++)
        {
            printf("  ");
        }

        // Print decreasing numbers
        for (j = n; j >= i; j--)
        {
            printf("%d ", j);
        }

        // Print increasing numbers
        for (j = i + 1; j <= n; j++)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    printf ("\n Your pattern has been printed successfully !!");

    return 0;
}
