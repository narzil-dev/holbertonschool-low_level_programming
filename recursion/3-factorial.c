#include "main.h"

/**
 * factorial - Calcule la factorielle d'un entier
 * @n: Nombre a calculer
 *
 * Return: Factorielle de n ou -1 en cas d'erreur
 */
int factorial(int n)
{
	if (n < 0)
		return (-1);

	if (n == 0)
		return (1);

	return (n * factorial(n - 1));
}
