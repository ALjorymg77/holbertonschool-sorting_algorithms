#include "sort.h"

/**
 * swap_elements - Swap two distinct positions and print the array.
 * @array: The full array being sorted.
 * @size: The number of elements in the full array.
 * @first: The first position.
 * @second: The second position.
 */
static void swap_elements(int *array, size_t size, size_t first, size_t second)
{
	int temporary;

	if (first == second)
		return;

	temporary = array[first];
	array[first] = array[second];
	array[second] = temporary;
	print_array(array, size);
}

/**
 * lomuto_partition - Partition a range using its last element as the pivot.
 * @array: The full array being sorted.
 * @size: The number of elements in the full array.
 * @start: The first position in the range.
 * @end: The position just past the end of the range.
 *
 * Return: The final position of the pivot.
 */
static size_t lomuto_partition(int *array, size_t size, size_t start,
			       size_t end)
{
	size_t i, boundary, pivot_index;
	int pivot;

	pivot_index = end - 1;
	pivot = array[pivot_index];
	boundary = start;

	for (i = start; i < pivot_index; i++)
	{
		if (array[i] <= pivot)
		{
			swap_elements(array, size, boundary, i);
			boundary++;
		}
	}
	swap_elements(array, size, boundary, pivot_index);
	return (boundary);
}

/**
 * quick_sort_range - Recursively sort a range of the array.
 * @array: The full array being sorted.
 * @size: The number of elements in the full array.
 * @start: The first position in the range.
 * @end: The position just past the end of the range.
 */
static void quick_sort_range(int *array, size_t size, size_t start, size_t end)
{
	size_t pivot_index;

	if (end - start < 2)
		return;

	pivot_index = lomuto_partition(array, size, start, end);
	quick_sort_range(array, size, start, pivot_index);
	quick_sort_range(array, size, pivot_index + 1, end);
}

/**
 * quick_sort - Sort an array in ascending order using Quick Sort.
 * @array: The array to sort.
 * @size: The number of elements in the array.
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_range(array, size, 0, size);
}
