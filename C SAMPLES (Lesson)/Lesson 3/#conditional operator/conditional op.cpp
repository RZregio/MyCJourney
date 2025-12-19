#include <stdio.h>
int main() 
{
	char Fb;
	int days;
	printf("If this year is a leap year enter 1. If not, enter any integer: \n");
	scanf("%c", &Fb);
	days = (Fb == '1') ? 29 : 28;
	printf("Number of days in Febraury = %d\n", days);
	return 0;
}
