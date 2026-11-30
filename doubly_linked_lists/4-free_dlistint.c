#include <stdlib.h>
#include "lists.h"

/**
 * free_dlistint - Libère la mémoire d'une liste doublement chaînée
 * @head: Pointeur vers le premier nœud
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *suivant;
	dlistint_t *courant = head;

	while (courant != NULL)
	{
		suivant = courant->next;
		free(courant);
		courant = suivant;
	}
}
