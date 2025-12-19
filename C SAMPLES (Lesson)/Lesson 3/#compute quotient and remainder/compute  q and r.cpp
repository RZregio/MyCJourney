#include <stdio.h>
int main() 
{
	int Dd, Dr, q, r;
	printf("Enter Dividend:\n");
	scanf("%d", &Dd);
	printf("Enter Divisor:\n");
	scanf("%d", &Dr);
	q = Dd / Dr;
	r = Dd % Dr;
	printf("Quotient = %d\n", q);
	printf("Remainder = %d\n", r);
	return 0;
}
