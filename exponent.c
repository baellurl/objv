#include <stdio.h>

int exponentiation(int base, int exponent)
{

	if (exponent == 0)
	{
		return 1;
	}

	if (exponent > 0)
	{

		return base * exponentiation(base, exponent - 1);
	}
}

int main()
{

	int base;
	int exponent;
	int rez;

	printf("basis: ");
	scanf("%d", &base);

	printf("degre: ");
	scanf("%d", &exponent);

	rez = exponentiation(base, exponent);

	printf("%d\n", rez);

	return 0;
}