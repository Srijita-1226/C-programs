/* Write a c program to find the sum of even indexed and odd indexed elements seperately. */

#include <stdio.h>

int main ()
{
	int n, i, sum_even = 0, sum_odd = 0;
	int a[n];
	
	printf("Enter the size of array : ");
	scanf ("%d",&n);
	
	//Loop to enter value in array
	printf("Enter elements in an array : \n");
	for (i=0; i<n; i++)
	{
		scanf ("%d",&a[i]);
	}
	
	//Loop to find sum of even and odd indexed elements
	for (i=0; i<n; i++)
	{
		if(i%2 == 0)  
		{
			sum_even = sum_even + a[i];   //Even sum
		}
		
		else
		{
			sum_odd = sum_odd + a[i];   //Odd sum
		}
	}
	
	printf("Sum of the even indexed elements : %d\n", sum_even);
	printf("Sum of the odd indexed elements : %d\n", sum_odd);
	
	return 0;
}
