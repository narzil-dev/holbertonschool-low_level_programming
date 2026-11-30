
# C - Doubly linked lists

## Description

Ce projet Holberton School porte sur les listes doublement chaînées en langage C.

L'objectif est de comprendre leur structure, de parcourir leurs éléments et de manipuler les nœuds en utilisant les pointeurs vers les éléments précédents et suivants.

## Objectifs pédagogiques

- Comprendre le fonctionnement d'une liste doublement chaînée.
- Apprendre à utiliser et parcourir ce type de liste.
- Rechercher les informations techniques nécessaires de manière autonome.
- Manipuler les pointeurs et la mémoire dynamique en C.

## Structure des données

Le type `dlistint_t` représente un nœud contenant :

- `n` : un entier.
- `prev` : un pointeur vers le nœud précédent.
- `next` : un pointeur vers le nœud suivant.

La structure est déclarée dans `lists.h`.

## Fichiers et fonctions

| Fichier | Fonction | Rôle |
|---|---|---|
| `0-print_dlistint.c` | `print_dlistint` | Afficher les valeurs et compter les nœuds. |
| `1-dlistint_len.c` | `dlistint_len` | Compter les nœuds d'une liste. |
| `2-add_dnodeint.c` | `add_dnodeint` | Ajouter un nœud au début. |
| `3-add_dnodeint_end.c` | `add_dnodeint_end` | Ajouter un nœud à la fin. |
| `4-free_dlistint.c` | `free_dlistint` | Libérer la mémoire de la liste. |
| `5-get_dnodeint.c` | `get_dnodeint_at_index` | Retrouver un nœud à un index. |
| `6-sum_dlistint.c` | `sum_dlistint` | Calculer la somme des entiers. |
| `7-insert_dnodeint.c` | `insert_dnodeint_at_index` | Insérer un nœud à un index. |
| `8-delete_dnodeint.c` | `delete_dnodeint_at_index` | Supprimer un nœud à un index. |

## Contraintes du projet

- Respecter le style de code et de documentation Betty.
- Ne pas utiliser de variables globales.
- Ne pas dépasser cinq fonctions par fichier.
- Utiliser uniquement `malloc`, `free`, `printf` et `exit` parmi les fonctions de la bibliothèque standard C.
- Déclarer les prototypes dans `lists.h`.
- Protéger les fichiers d'en-tête avec des gardes d'inclusion.
- Terminer chaque fichier par un retour à la ligne.
- Utiliser les options de compilation indiquées dans les exemples Holberton.

## Dépôt

- Dépôt : `holbertonschool-low_level_programming`
- Répertoire : `doubly_linked_lists`
  