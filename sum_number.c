#include <stdio.h>

int sum_numbers(int n, int m)
{

	if (n <= m)
		return m;

	else
	{

		return n + sum_numbers(n + 1, m);
	}
}

int main()
{

	int n;
	int m;

	printf("numbers n: ");
	scanf("%d", &n);

	printf("numbers m: ");
	scanf("%d", &m);

	printf("%d\n", sum_numbers(n, m));
	return 0;
}