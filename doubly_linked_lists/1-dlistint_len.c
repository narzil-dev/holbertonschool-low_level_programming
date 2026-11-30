#include "lists.h"

/**
 * dlistint_len - Compte les nœuds d'une liste doublement chaînée
 * @h: Pointeur vers le premier nœud
 *
 * Return: Nombre de nœuds
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t compteur = 0;

	while (h != NULL)
	{
		compteur++;
		h = h->next;
	}

	return (compteur);
}
