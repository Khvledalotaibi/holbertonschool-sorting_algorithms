#include "sort.h"

/**
 * lomuto_partition - Partitions an array using its last element as pivot
 * @array: Array to partition
 * @size: Number of elements in array
 * @low: First index in the partition
 * @high: Last index in the partition
 *
 * Return: Index where the pivot is placed
 */
static size_t lomuto_partition(int *array, size_t size, size_t low,
			       size_t high)
{
	size_t i;
	size_t j;
	int pivot;
	int temp;

	pivot = array[high];
	i = low;
	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
			i++;
		}
	}
	if (i != high)
	{
		temp = array[i];
		array[i] = array[high];
		array[high] = temp;
		print_array(array, size);
	}
	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts an array partition
 * @array: Array to sort
 * @size: Number of elements in array
 * @low: First index in the partition
 * @high: Last index in the partition
 */
static void quick_sort_recursive(int *array, size_t size, size_t low,
				 size_t high)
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
 * quick_sort - Sorts an array of integers using the Lomuto scheme
 * @array: Array to sort
 * @size: Number of elements in array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_recursive(array, size, 0, size - 1);
}
