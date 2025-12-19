#include <stdio.h>
int main() 
{
	int It;
	float Ft;
	double Dt;
	char Ct;
	printf("Size of int: %ld bytes\n", sizeof(It));
	printf("Size of float: %ld bytes\n", sizeof(Ft));
	printf("Size of double: %ld bytes\n", sizeof(Dt));
	printf("Size of char: %ld byte\n", sizeof(Ct));
	return 0;
}
