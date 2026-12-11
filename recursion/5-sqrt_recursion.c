#include "main.h"

/**
 * find_sqrt - Recherche la racine carree
 * @n: Nombre dont on cherche la racine
 * @i: Nombre a tester
 *
 * Return: Racine carree ou -1
 */
int find_sqrt(int n, int i)
{
	if (i > n / i)
		return (-1);

	if (i * i == n)
		return (i);

	return (find_sqrt(n, i + 1));
}

/**
 * _sqrt_recursion - Calcule la racine carree entiere
 * @n: Nombre a examiner
 *
 * Return: Racine carree ou -1
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);

	if (n == 0)
		return (0);

	return (find_sqrt(n, 1));
}
