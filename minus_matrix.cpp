// write a c program to perform minus of two matrix //

#include<stdio.h>

int main()
{
	int i, j, a[3][3] = {{1, 2, 3,}, {5, 6, 7}, {3, 4, 5}};
	int c[3][3], b[3][3] = {{2, 3, 4}, {1, 2, 3}, {5, 6, 7}};
	
	printf("\n The subtraction of matrix is : ");
	
	for(i=0; i<3; i++)
	{
		for(j-0; j<3; j++)
		{
			c[i][j] = a[i][j] - b[i][j];
			printf("%d \t", c[i][j]);
		}
		
		printf("\n");
	}
	
	return 0;
}
