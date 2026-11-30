#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - Insère un nœud à un index donné
 * @h: Adresse du pointeur vers le premier nœud
 * @idx: Index où insérer le nouveau nœud
 * @n: Valeur entière à stocker
 *
 * Return: Adresse du nouveau nœud, ou NULL en cas d'échec
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new_node = malloc(sizeof(dlistint_t));
	dlistint_t *courant = *h;
	unsigned int position = 0;

	if (new_node == NULL)
		return (NULL);

	new_node->n = n;

	if (idx == 0)
	{
		if (*h != NULL)
			(*h)->prev = new_node;
		new_node->prev = NULL;
		new_node->next = *h;
		*h = new_node;
		return (new_node);
	}

	while (courant != NULL && position != idx - 1)
	{
		position++;
		courant = courant->next;
	}

	if (courant != NULL && position == idx - 1)
	{
		if (courant->next != NULL)
			courant->next->prev = new_node;

		new_node->next = courant->next;
		new_node->prev = courant;
		courant->next = new_node;

		return (new_node);
	}
	else
	{
		free(new_node);
		return (NULL);
	}
}
