#include "main.h"

/**
 * _strlen_recursion - Calcule la longueur d'une chaine
 * @s: Pointeur vers la chaine de caracteres
 *
 * Return: Longueur de la chaine
 */
int _strlen_recursion(char *s)
{
	if (*s == '\0')
		return (0);

	return (1 + _strlen_recursion(s + 1));
}
