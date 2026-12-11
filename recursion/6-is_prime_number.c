#include "main.h"

/**
 * check_prime - Recherche un diviseur
 * @n: Nombre a examiner
 * @i: Diviseur a tester
 *
 * Return: 1 si premier, sinon 0
 */
int check_prime(int n, int i)
{
	if (i > n / i)
		return (1);

	if (n % i == 0)
		return (0);

	return (check_prime(n, i + 1));
}

/**
 * is_prime_number - Verifie si un nombre est premier
 * @n: Nombre a examiner
 *
 * Return: 1 si premier, sinon 0
 */
int is_prime_number(int n)
{
	if (n < 2)
		return (0);

	return (check_prime(n, 2));
}
