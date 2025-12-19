#include <stdio.h>
int main ()
{
	int i,j,k,rows;
	printf("Full Pyramid Using Asterisk\n\n\n");
	printf("Created by: Roland Z. Regio\n");
	printf("\t    BSIT 1-1\n\n");
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	printf("\nEnter the number of rows: ");
	scanf("%d", &rows);
	for (i = 1; i <= rows; ++i, k=0)
	{
		for (j = 1; j <= rows - i; ++j)
		{
			printf("  ");
		}
		while (k != 2 * i - 1)
		{
			printf("* ");
			++k;
		}
	printf("\n");
	}
	printf("\n");
		for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	return 0;
}

