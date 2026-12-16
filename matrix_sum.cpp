// write a c program to add two matrix //

#include<stdio.h>

int main()
{
	int i, j, a[3][3] = {{4, 7, 3}, {5, 9, 2}, {0, 5, 8}};
	int c[3][3], b[3][3] = {{5, 9, 2}, {7, 1, 8}, {1, 1, 0}};
	
	printf("\n The sum of matrix is : ");
	
	for(i=0; i<3; i++)
	{
		for(j=0; j<3; j++)
		{
			c[i][j] = a[i][j] + b[i][j];
			printf("%d \t", c[i][j]);			
		}
		
		printf("\n");
	}
	
	return 0;
}
