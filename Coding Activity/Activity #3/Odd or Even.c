#include <stdio.h>
int main() 
{
	int i, num;
	printf("?Odd : Even [If...Else version]\n\n\n");
	printf("Created by: Roland Z. Regio\n");
	printf("\t    BSIT 1-1\n\n");
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	printf("\n\nEnter an integer: ");
	scanf("%d", &num);
	if(num %2 == 0)
		printf("\n\n%d is even.\n\n", num);
	else
		printf("\n\n%d is odd.\n\n", num);
		for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	return 0;
}


