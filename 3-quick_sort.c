#include "sort.h"

/**
 * swap_elements - Swaps two elements and prints the array
 * @array: Pointer to the array
 * @size: Total number of elements in the array
 * @a: Index of the first element
 * @b: Index of the second element
 *
 * Return: Nothing
 */
static void swap_elements(int *array, size_t size, size_t a, size_t b)
{
	int temp;

	if (a == b || array[a] == array[b])
		return;

	temp = array[a];
	array[a] = array[b];
	array[b] = temp;

	print_array(array, size);
}

/**
 * lomuto_partition - Partitions an array using the Lomuto scheme
 * @array: Pointer to the array
 * @size: Total number of elements in the array
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 *
 * Return: Final index of the pivot
 */
static size_t lomuto_partition(int *array, size_t size,
			       size_t low, size_t high)
{
	int pivot = array[high];
	size_t i = low;
	size_t j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_elements(array, size, i, j);
			i++;
		}
	}

	swap_elements(array, size, i, high);

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts array partitions
 * @array: Pointer to the array
 * @size: Total number of elements in the array
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 *
 * Return: Nothing
 */
static void quick_sort_recursive(int *array, size_t size,
				 size_t low, size_t high)
{
	size_t pivot_index;

	if (low >= high)
		return;

	pivot_index = lomuto_partition(array, size, low, high);

	if (pivot_index > low)
		quick_sort_recursive(array, size, low, pivot_index - 1);

	if (pivot_index < high)
		quick_sort_recursive(array, size, pivot_index + 1, high);
}

/**
 * quick_sort - Sorts an array using Quick sort
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array
 *
 * Return: Nothing
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, size - 1);
}
