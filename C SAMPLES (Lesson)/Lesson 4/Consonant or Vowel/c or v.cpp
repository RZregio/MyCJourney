#include <stdio.h>
int main()
{
	char c;
	int lowercase_v, uppercase_v;
	printf("Enter an alphabet: ");
	scanf("%c", &c);
	lowercase_v = (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
	uppercase_v = (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
	if (lowercase_v || uppercase_v)
		printf("%c is a vowel.", c);
	else 
		printf("%c is a consonant.");
	return 0;
}
