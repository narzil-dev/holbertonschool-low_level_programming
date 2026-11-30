#include <stdio.h>
#include "lists.h"

/**
 * print_dlistint - Affiche les éléments d'une liste doublement chaînée
 * @h: Pointeur vers le premier nœud
 *
 * Return: Nombre de nœuds affichés
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t compteur = 0;

	while (h != NULL)
	{
		printf("%d\n", h->n);
		compteur++;
		h = h->next;
	}

	return (compteur);
}
