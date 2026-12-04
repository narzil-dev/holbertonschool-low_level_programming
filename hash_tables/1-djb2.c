
#include "hash_tables.h"

/**
 * hash_djb2 - Calcule le hash d'une chaine de caracteres
 * @str: Chaine de caracteres a hacher
 *
 * Return: Hash calcule
 */
unsigned long int hash_djb2(const unsigned char *str)
{
	unsigned long int hash;
	int c;

	hash = 5381;

	while (*str != '\0')
	{
		c = *str;
		hash = ((hash << 5) + hash) + c;
		str++;
	}

	return (hash);
}
