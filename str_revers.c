#include <stdio.h>

void str_revers(char* str)
{

	if (*str == '\0')
	{
		return;
	}

	else
	{

		str_revers(str + 1);
		printf("%c", *str);
	}
}

int main()
{

	str_revers("Hello");

	return 0;
}