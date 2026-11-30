#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint_end - Ajoute un nœud à la fin d'une liste doublement chaînée
 * @head: Adresse du pointeur vers le premier nœud
 * @n: Entier à stocker dans le nouveau nœud
 *
 * Return: Adresse du nouveau nœud, ou NULL en cas d'échec
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new_node;
	dlistint_t *courant = *head;

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = n;
	new_node->next = NULL;

	if (*head != NULL)
	{
		while (courant->next != NULL)
		{
			courant = courant->next;
		}
		courant->next = new_node;
		new_node->prev = courant;
	}
	else
	{
		*head = new_node;
		new_node->prev = NULL;
	}

	return (new_node);
}
