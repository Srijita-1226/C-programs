/* Write a c program to print a triangle with Palindrome numbers.
  Pattern :        1
                  121
                 12321
                1234321
               123454321 ... */

#include <stdio.h>

int main ()
{
    int n, i, k, j;

    printf ("Enter the nth term : ");
    scanf ("%d", &n);

    printf ("\nThe pattern is as follow :\n ");

    for (i=1; i<=n; i++) //This loop controls the number of lines
    {
        //Loop to print the spaces
        for(k=1; k<=n-i; k++)
        {
            printf (" ");
        }

        /*Here we divide the palindrome number into two halves; the 1st half prints the number incresaing and the 2nd
        half prints the number decreasing */

        for (j=1; j<=i; j++) //First half: Increasing numbers
        {
            printf ("%d",j);
        }

        for (j=i-1; j>=1; j--) // Second half: Decreasing numbers
        {
            printf ("%d",j);
        }

        printf("\n");
    }

    return 0;
}