#include <stdio.h>
int main()
{
	double i, n1, n2, n3;
	printf("The Biggest Among Us [Nested If...Else version]\n\n\n");
	printf("Created by: Roland Z. Regio\n");
	printf("\t    BSIT 1-1\n\n");
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	printf("\n\nEnter First Number : ");
	scanf("%lf", &n1);
	printf("Enter Second Number: ");
	scanf("%lf", &n2);
	printf("Enter Third Number : ");
	scanf("%lf", &n3);
	if (n1 >= n2)
	{
		if(n1 >= n3)
			printf("\n\n%.2f is the largest number.\n\n", n1);
		else
			printf("\n\n%.2f is the largest number.\n\n", n3);
	}
	else
	{
		if (n2 >= n3)
			printf("\n\n%.2f is the largest number.\n\n", n2);
		else 
			printf("\n\n%.2f is the largest number.\n\n", n3);
	}
		for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	return 0;
}
