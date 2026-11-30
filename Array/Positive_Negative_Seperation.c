/* Write a c program to read multiple posituve and negative elements into an array and seperate the positive and
negative elements.Display all the positive elements followed by all negative elements without any sorting method.*/

#include <stdio.h>

int main ()
{
	int n, i, j;
	int a[n];
	
	printf("Enter the size of array : ");
	scanf ("%d",&n);
	
	//Loop to enter value in array
	printf("Enter elements in an array : \n");
	for (i=0; i<n; i++)
	{
		scanf ("%d",&a[i]);
	}
	
	//Loop to store positive elements
	printf ("Positive elements : ");
	for(i=0; i<n; i++)
	{
		if (a[i] > 0)
		{
			printf ("%d ", a[i]);
		}
	}
	
	//Loop to store negative elements
	printf ("\nNegative Elements : ");
	for(i=0; i<n; i++)
	{
		if (a[i] < 0)
		{
			printf ("%d ",a[i]);
		}
	}
	
	return 0;
}
