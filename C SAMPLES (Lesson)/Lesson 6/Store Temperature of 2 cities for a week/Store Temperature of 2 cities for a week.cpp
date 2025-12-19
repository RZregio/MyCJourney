#include <stdio.h>
const int C = 2;
const int W = 7;
int i, j;
int main()
{
	int temperature[C][W];
	for(i=0; i<C; ++i)
	{
		for(j=0; j<W; ++j)
		{
			printf("City %d, Day %d: ", i+1, j+1);
			scanf("%d", &temperature[i][j]);
		 } 
	}
	printf ("\n Displaying values: \n\n");
	for(i=0; i<C; ++i)
	{
		for(j=0; j<W; ++j)
		{
			printf("City %d, Day %d = %d\n", i+1, j+1, temperature[i][j]);
		}
	}
	return 0;
}

