#include <stdio.h>
int main ()
{
	int i,j,k,rows;
	printf("Inverted Pyramid Using Asterisk\n\n\n");
	printf("Created by: Roland Z. Regio\n");
	printf("\t    BSIT 1-1\n\n");
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	printf("\nEnter the number of rows: ");
	scanf("%d", &rows);
	for (i = rows; i >= 1; --i)
	{
		for (j = 0; j < rows - i; ++j)
			printf("  ");
		for (k = i; k <= 2 * i - 1; ++k)
			printf("* ");
		for (k = 0; k < i - 1; ++k)
			printf("* ");
		printf("\n");
	}
	printf("\n");
		for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	return 0;
}

