#include "lists.h"

/**
 * sum_dlistint - Calcule la somme des valeurs d'une liste doublement chaînée
 * @head: Pointeur vers le premier nœud
 *
 * Return: Somme des valeurs des nœuds
 */
int sum_dlistint(dlistint_t *head)
{
	dlistint_t *courant = head;
	int total = 0;

	while (courant != NULL)
	{
		total += courant->n;
		courant = courant->next;
	}

	return (total);
}
