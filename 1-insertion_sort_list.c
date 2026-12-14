#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list in ascending order
 * @list: Pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next_node;
	listint_t *previous;
	listint_t *before;
	listint_t *after;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next_node = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			previous = current->prev;
			before = previous->prev;
			after = current->next;

			current->prev = before;
			current->next = previous;
			previous->prev = current;
			previous->next = after;
			if (after != NULL)
				after->prev = previous;
			if (before != NULL)
				before->next = current;
			else
				*list = current;

			print_list(*list);
		}
		current = next_node;
	}
}
