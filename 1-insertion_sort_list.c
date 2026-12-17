#include "sort.h"

/**
 * swap_nodes - Swaps a node with its previous node
 * @list: Double pointer to the head of the list
 * @node: Pointer to the node to move backwards
 *
 * Return: Nothing
 */
static void swap_nodes(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;

	if (node->next != NULL)
		node->next->prev = prev;

	node->prev = prev->prev;
	node->next = prev;

	if (prev->prev != NULL)
		prev->prev->next = node;
	else
		*list = node;

	prev->prev = node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list using insertion sort
 * @list: Double pointer to the head of the list
 *
 * Return: Nothing
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;

		while (current->prev != NULL &&
		       current->prev->n > current->n)
		{
			swap_nodes(list, current);
			print_list(*list);
		}

		current = next;
	}
}
