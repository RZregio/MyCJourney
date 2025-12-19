#include <stdio.h>
int main ()
{
	int rows, coef = 1, i, j, k;
	printf("Pascals Triangle\n\n\n");
	printf("Created by: Roland Z. Regio\n");
	printf("\t    BSIT 1-1\n\n");
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	printf("\nEnter the number of rows: ");
	scanf("%d", &rows);
	 for (i = 0; i < rows; i++) {
      for (j = 1; j <= rows - i; j++)
         printf("  ");
      for (k = 0; k <= i; k++) {
         if (k == 0 || i == 0)
            coef = 1;
         else
            coef = coef * (i - k + 1) / k;
         printf("%4d", coef);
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

