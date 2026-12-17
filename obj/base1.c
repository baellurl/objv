#include <stdio.h>

void print_even_odd(int n)
{

	if (n == 0)
	{
		printf("Четное число = %d\n", n);
		return;
	}


	if ((n % 2) == 0)
	{
		printf("Четное число = %d\n", n);
	}
	print_even_odd(n - 1);

	if ((n % 2) != 0)
	{
		printf("Нечетное число = %d\n", n);
	}
}

int main()
{
	int n;
	printf("Nmmber: ");
	scanf("%d", &n);
	print_even_odd(n);
	return 0;
}