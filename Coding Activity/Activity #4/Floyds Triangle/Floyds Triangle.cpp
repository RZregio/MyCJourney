#include <stdio.h>
int main ()
{
	int rows, i, j, number = 1;
	printf("Floyds Triangle\n\n\n");
	printf("Created by: Roland Z. Regio\n");
	printf("\t    BSIT 1-1\n\n");
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	printf("\nEnter the number of rows: ");
	scanf("%d", &rows);
	for (i = 1; i <= rows; i++) {
      for (j = 1; j <= i; ++j) {
         printf("%d ", number);
         ++number;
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

