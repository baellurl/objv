#include <stdio.h>

void print_array(int* array, int size)
{

	if (size == 0)
	{
		return;
	}

	else
	{
		printf("%d\n", *array);
		print_array(array + 1, size - 1);
	}
}

int main()
{

	int array[] = { 10, 20, 30, 40, 50 };
	print_array(array, 5);

	return 0;
}