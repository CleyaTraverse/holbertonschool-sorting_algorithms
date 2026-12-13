#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * @array: the integers to sort
 * @size: number of elements in @array
 *
 * Description: prints the array after each swap of two elements
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, n;
	int tmp, swapped;

	if (array == NULL || size < 2)
		return;
	n = size;
	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		for (i = 1; i < n; i++)
		{
			if (array[i - 1] > array[i])
			{
				tmp = array[i - 1];
				array[i - 1] = array[i];
				array[i] = tmp;
				swapped = 1;
				print_array(array, size);
			}
		}
		n--;
	}
}
