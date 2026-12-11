#include "main.h"

/**
 * _pow_recursion - Calcule la puissance d'un nombre
 * @x: Nombre de base
 * @y: Exposant
 *
 * Return: Resultat de la puissance ou -1 si y est negatif
 */
int _pow_recursion(int x, int y)
{
	if (y < 0)
		return (-1);

	if (y == 0)
		return (1);

	return (x * _pow_recursion(x, y - 1));
}
