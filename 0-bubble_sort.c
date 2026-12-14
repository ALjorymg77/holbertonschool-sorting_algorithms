#include "sort.h"

/**
 * bubble_sort - Sort an array of integers in ascending order.
 * @array: The array to sort.
 * @size: The number of elements in the array.
 */
void bubble_sort(int *array, size_t size)
{
	size_t end, i;
	int temporary, swapped;

	if (array == NULL || size < 2)
		return;

	for (end = size; end > 1; end--)
	{
		swapped = 0;
		for (i = 0; i + 1 < end; i++)
		{
			if (array[i] > array[i + 1])
			{
				temporary = array[i];
				array[i] = array[i + 1];
				array[i + 1] = temporary;
				print_array(array, size);
				swapped = 1;
			}
		}
		if (!swapped)
			break;
	}
}
