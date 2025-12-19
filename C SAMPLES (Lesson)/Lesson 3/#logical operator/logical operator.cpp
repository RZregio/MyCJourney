#include <stdio.h>
int main() 
{
	int a = 5, b = 5, c = 10, r;
	r = (a == b) && (c > b);
	printf("(a == b) && (c > b) = %d \n", r);
	r = (a == b) && (c < b);
	printf("(a == b) && (c < b) = %d \n", r);
	r = (a == b) || (c < b);
	printf("(a == b) || (c < b) = %d \n", r);
	r = (a != b) || (c < b);
	printf("(a != b) || (c < b) = %d \n", r);
	r = !(a != b);
	printf("!(a != b) = %d \n", r);
	r = !(a == b);
	printf("!(a == b) = %d \n", r);
	return 0;
}
