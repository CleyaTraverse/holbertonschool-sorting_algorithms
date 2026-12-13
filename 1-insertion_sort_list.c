#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * @list: address of the pointer to the first node
 *
 * Description: moves nodes (the value n is const, it is never written)
 * and prints the list after each swap of two nodes
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *cur, *next, *left;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	cur = (*list)->next;
	while (cur != NULL)
	{
		next = cur->next;
		while (cur->prev != NULL && cur->prev->n > cur->n)
		{
			left = cur->prev;
			left->next = cur->next;
			if (cur->next != NULL)
				cur->next->prev = left;
			cur->prev = left->prev;
			cur->next = left;
			if (left->prev != NULL)
				left->prev->next = cur;
			else
				*list = cur;
			left->prev = cur;
			print_list(*list);
		}
		cur = next;
	}
}
