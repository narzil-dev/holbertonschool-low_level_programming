
#include "hash_tables.h"

/**
 * key_index - Calcule l'index d'une cle dans la table
 * @key: Cle a hacher
 * @size: Taille du tableau
 *
 * Return: Index correspondant a la cle
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	unsigned long int hash;

	hash = hash_djb2(key);

	return (hash % size);
}
