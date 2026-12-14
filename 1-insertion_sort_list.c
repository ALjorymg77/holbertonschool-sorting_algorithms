#include "sort.h"

/**
 * insertion_sort_list - Sort a doubly linked list in ascending order.
 * @list: The address of the head of the list.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node, *next, *previous;

	if (!list || !*list)
		return;

	for (node = (*list)->next; node; node = next)
	{
		next = node->next;
		while (node->prev && node->prev->n > node->n)
		{
			previous = node->prev;
			previous->next = node->next;
			if (node->next)
				node->next->prev = previous;
			node->prev = previous->prev;
			if (node->prev)
				node->prev->next = node;
			else
				*list = node;
			node->next = previous;
			previous->prev = node;
			print_list(*list);
		}
	}
}
