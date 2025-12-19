#include <stdio.h>
int main()
{
	char operator;
	double i, n1, n2;
	printf("Simple Calculator [Switch and Break]\n\n\n");
	printf("Created by: Roland Z. Regio\n");
	printf("\t    BSIT 1-1\n\n");
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	printf("\n\nEnter an operator (+, -, *, /): ");
	scanf("%c", &operator);
	printf("Enter First Operand : ");
	scanf("%lf", &n1);
	printf("Enter Second Operand: ");
	scanf("%lf", &n2);
	switch(operator)
	{
		case '+':
	 		printf("\n\n%.lf + %.lf = %.lf\n\n",n1 ,n2 , n1+n2);
			break;
		case '-':
			printf("\n\n%.lf - %.lf = %.lf\n\n",n1 ,n2  , n1-n2);
			break;
		case '*':
			printf("\n\n%.lf * %.lf = %.lf\n\n",n1 ,n2 , n1*n2);
			break;
		case '/':
			printf("\n\n%.lf / %.lf = %.lf\n\n",n1 ,n2 , n1/n2);
			break; 
		default:
			printf("\n\nError! operator is not correct\n\n");
	}
	for(i = 1; i < 81; i++)
	{
		printf("*");
	}
	return 0;
}
