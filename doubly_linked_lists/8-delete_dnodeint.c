#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - Supprime un nœud à un index donné
 * @head: Adresse du pointeur vers le premier nœud
 * @index: Position du nœud à supprimer
 *
 * Return: 1 en cas de succès, -1 en cas d'échec
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *courant = *head;
	unsigned int position = 0;

	while (courant != NULL && position != index)
	{
		courant = courant->next;
		position++;
	}

	if (courant != NULL && position == index)
	{
		if (courant->prev == NULL)
			*head = courant->next;
		else
			courant->prev->next = courant->next;

		if (courant->next != NULL)
			courant->next->prev = courant->prev;

		free(courant);
		return (1);
	}

	return (-1);
}
