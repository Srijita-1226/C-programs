/* Wrtite a c program to print the following pattern :-    * * * * *
                                                           * *   * *
                                                           * * * * *
                                                           * *   * *
                                                           * * * * *    upto n lines.  */

#include <stdio.h>

int main ()
{
    int n, i, k, j;

    printf ("Enter the nth term : ");
    scanf ("%d", &n);

    printf ("\nThe pattern is as follow :\n ");

     // This loop controls the number of lines.
    for (i=1; i<=n; i++)     //Denotes row
    {
        for (j=1; j<=n; j++)   
        {
            if (i==1 || i==n || j==1 || j==n || i+j == n+1)
            {
                printf ("* ");
            }

            else
            {
                printf(" ");
            }
        }
            printf("\n");
    }

    return 0;    
}

