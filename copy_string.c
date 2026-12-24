#include <stdio.h>

void copy_string(char* src, char* dest)
{

	if (*src == '\0')
	{

		*dest = '\0';
		return;
	}

	else
	{

		copy_string((src + 1), (dest + 1));
		*dest = *src;
	}
}

int main()
{

	char src[] = "Hello";
	char dest[100];
	copy_string(src, dest);
	printf("%s\n", dest);
	return 0;
}