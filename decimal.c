#include <stdio.h>

void decimal_to_binary(unsigned int num)
{

	if (num == 0)
	{
		return;
	}

	else
	{
		decimal_to_binary(num / 2);
	}
	printf("%d\n", num % 2);
}

int main()
{

	unsigned int decimal;
	printf("Enter decimal: ");
	scanf("%u", &decimal);
	decimal_to_binary(decimal);
	if (decimal == 0)
	{
		printf("0\n");
	}

	return 0;
}