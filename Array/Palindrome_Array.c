/* Write a c program to check whether an array is a palindrome array or not.*/

#include <stdio.h>

int main()
{
    int n, i, flag = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter the array elements:\n");

    //Loop to take input
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n/2; i++)
    {
        if(a[i] != a[n-i-1])
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
    {
        printf("Yes !! Palindrome Array");
    }

    else
    {
        printf("Not a Palindrome Array :(");
    }

    return 0;
}