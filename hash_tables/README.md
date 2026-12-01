
# C - Hash tables

## Description

Ce projet porte sur les tables de hachage en langage C.
Il permet de comprendre le stockage, la recherche et la
gestion de données sous forme de couples clé/valeur.

La fonction de hachage utilise l'algorithme djb2.
Les collisions sont gérées à l'aide de listes chaînées.

## Objectifs pédagogiques

- Comprendre les fonctions de hachage.
- Identifier les propriétés d'une bonne fonction de hachage.
- Comprendre le fonctionnement des tables de hachage.
- Comprendre les collisions et leur gestion.
- Connaître les avantages et les inconvénients des tables
  de hachage.
- Identifier leurs principaux cas d'utilisation.
- Gérer correctement l'allocation dynamique de la mémoire.

## Fichiers

| Fichier | Description |
| --- | --- |
| `hash_tables.h` | Structures et prototypes |
| `0-hash_table_create.c` | Création d'une table de hachage |
| `1-djb2.c` | Fonction de hachage djb2 |
| `2-key_index.c` | Calcul de l'index d'une clé |
| `3-hash_table_set.c` | Ajout ou mise à jour d'un élément |
| `4-hash_table_get.c` | Récupération d'une valeur |
| `5-hash_table_print.c` | Affichage de la table |
| `6-hash_table_delete.c` | Suppression de la table |

## Environnement

- Langage : C
- Système : Ubuntu 20.04 LTS
- Compilateur : GCC
- Options : -Wall -Werror -Wextra -pedantic -std=gnu89
- Style de code : Betty

## Ressources

- [Hash function](https://en.wikipedia.org/wiki/Hash_function)
- [Hash table](https://en.wikipedia.org/wiki/Hash_table)
