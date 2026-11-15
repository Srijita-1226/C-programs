/* Wrtite a c program to print the following pattern :- *     *  
                                                         *   *
                                                           *
                                                         *   *
                                                        *     *  ..upto n lines   */


#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter an odd number of rows: ");
    scanf("%d", &n);

    //Checking whether the number of rows are odd or not
    if(n % 2 == 0)
    {
        printf ("Sorry, please enter odd number of rows ");
        return 0;
    }

    //Control no. of lines
    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            //Prints the stars at required position
            //j == i → First diagonal ; j == n-i+1 → Second diagonal. Both together → X pattern.
             if(j == i || j == n-i+1)    
                printf("* ");

            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}
