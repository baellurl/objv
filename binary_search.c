#include <stdio.h>

int binary_search(const int* arr, int left, int right, int key)
{
	if (left > right)
		return -1;

	// вычисление средней точки
	int mid = (left + right) / 2;

	if (arr[mid] == key)
	{
		return mid;
	}

	if (arr[mid] < key)
	{
		left = mid + 1;
		return binary_search(arr, left, right, key);
	}

	if (arr[mid] > key)
	{
		right = mid - 1;
		return binary_search(arr, left, right, key);
	}
}

int main()
{
	int key;

	int size = 10;

	int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

	printf("Enter number binary search:\n");
	scanf("%d", &key);
	int result = binary_search(arr, 0, size - 1, key);

	if (result != -1)
		printf("Element is present at index %d\n", result);

	else
		printf("Element is not present in array\n");
	return 0;
}