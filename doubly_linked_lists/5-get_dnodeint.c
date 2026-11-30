#include "lists.h"

/**
 * get_dnodeint_at_index - Retourne un nœud à un index donné
 * @head: Pointeur vers le premier nœud
 * @index: Position du nœud recherché
 *
 * Return: Adresse du nœud trouvé, ou NULL s'il n'existe pas
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	dlistint_t *courant = head;
	unsigned int position = 0;

	while (courant != NULL && position != index)
	{
		courant = courant->next;
		position++;
	}

	return (courant);
}
