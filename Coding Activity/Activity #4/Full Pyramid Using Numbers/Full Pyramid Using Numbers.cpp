#include <stdio.h>
int main ()
{
	int i,j,k,rows,ct = 0,ct1 = 0;
	printf("Full Pyramid Using Numbers\n\n\n");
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
			++ct;
		}
		while (k != 2 * i - 1)
		{
			if (ct <= rows - 1)
			{
				printf("%d ", i + k);
				++ct;	
			}
			else
			{
				++ct1;
				printf("%d ", (i + k - 2 * ct1));
			}
			++k;
		}
	ct1 = ct = k = 0;
	printf("\n");
	}

	printf("\n");
		for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	return 0;
}

