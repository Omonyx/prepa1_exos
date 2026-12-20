#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "mylist.h"

#define elt_type double

struct s_cell // valeur + "lien" vers la prochaine valeur
{
  elt_type            val;
  struct s_cell *addr_next;
};
typedef struct s_cell cell;

struct s_list // tete de la liste + "lien" vers la 2eme valeur
{
  int  siz; // invariant de structure
  cell         *addr_first;
};
typedef struct s_list list;


list *list_create(int s_max) // complexite temporelle : constante
{
	list *new_list = malloc(sizeof(list));
	(*new_list).siz = 0;
	(*new_list).addr_first = NULL;

	return new_list;
}


//***********************************//
// accesseurs

int list_length(list *l) // ça complexité est de n, n etant le nombre de cellule, pour ameliorer cela on pourrait ecrire le nombre d'element et le modifier dans la structure de la liste
{
	return (*l).siz;
};
bool list_is_empty(list *l)
{

};
void list_print(list *l) // complexite temporelle : taille de la liste
{
	cell *pos = (*l).addr_first;
	
	while (pos)
	{
		printf("%.1f -> ", (*pos).val);
		pos = (*pos).addr_next;
	};
	printf("NULL\n");

	return;
};
elt_type list_get_ith(list *l, int i) // complexite temporelle : taille de la liste
{
	assert(i >= 0 && i < list_length(l));

	int count = 0;
	cell *pos = (*l).addr_first;

	while (pos)
	{
		if (count == i)
		{
			return (*pos).val;
		} else 
		{
			pos = (*pos).addr_next;
		};
		count++;
	};
};

//***********************************//
// transformateurs

void list_push(list *l, elt_type value) // complexite temporelle : constante
{
	cell *new_cell = malloc(sizeof(cell));
	assert(new_cell);

	(*new_cell).val = value;
	(*new_cell).addr_next = (*l).addr_first;
	(*l).addr_first = new_cell;
	(*l).siz += 1;

	return;
};
void list_set_ith(list *l, int i, elt_type v)
{

};
void list_insert_ith(list *l, int i, elt_type v) // complexite temporelle : taille de la liste
{
	assert(i >= 0 && i <= list_length(l));

	int count = 1;
	cell *pos_ante = (*l).addr_first;
	cell *pos_post = (*l).addr_first;

	cell *new_cell = malloc(sizeof(cell));
	(*new_cell).val = v;

	if (i == 0)
	{	
		(*new_cell).addr_next = pos_post;
		(*l).addr_first = new_cell;
		(*l).siz += 1;

		return;
	};

	pos_post = (*pos_post).addr_next;

	while (true)
	{
		if (count == i)
		{
			(*new_cell).addr_next = pos_post;
			(*pos_ante).addr_next = new_cell;
			(*l).siz += 1;

			return;
		} else 
		{
			pos_ante = pos_post;
			pos_post = (*pos_post).addr_next;
		};
		count++;
	};

	return;
};
elt_type list_delete_ith(list *l, int i) // complexite temporelle : taille de la liste
{
	assert(i >= 0 && i < list_length(l));

	int count = 1;
	cell *pos_ante = (*l).addr_first;
	cell *pos_post = (*l).addr_first;

	if (i == 0)
	{
		(*l).addr_first = (*pos_post).addr_next;
		elt_type deleted = (*pos_post).val;
		free(pos_post);
		(*l).siz -= 1;

		return deleted;
	};

	pos_post = (*pos_post).addr_next;

	while (true)
	{
		if (count == i)
		{
			(*pos_ante).addr_next = (*pos_post).addr_next;
			elt_type deleted = (*pos_post).val;
			free(pos_post);
			(*l).siz -= 1;
			
			return deleted;
		} else 
		{
			pos_ante = pos_post;
			pos_post = (*pos_post).addr_next;
		};
		count++;
	};
};
void list_delete_all(list *l)
{
};

// attention: cette fonction a un effet de bord: l1 est modifiée
// en sortie de la fonction!!!
list *list_concatenate(list *l1, list *l2) // complexité temporelle : taille de la liste l1
{
	list *new_list = malloc(sizeof(list));

	(*new_list).siz = (*l1).siz + (*l2).siz;
	(*new_list).addr_first = (*l1).addr_first;

	cell *pos = (*new_list).addr_first;

	while ((*pos).addr_next)
	{
		pos = (*pos).addr_next;
	};
	(*pos).addr_next = (*l2).addr_first;

	return new_list;
};




//******************************
// destructeur
// le passage par adresse est nécessaire pour être certain
// de bien remettre l'adresse de la liste NULL
void list_free(list **addr_l) // complexité temporelle : taille de la liste
{
	cell *pos = (**addr_l).addr_first;
	free(*addr_l);

	while (pos)
	{
		cell *tmp = (*pos).addr_next;
		free(pos);
		pos = tmp;
	};

	return;
};


int main(void)
{
	list *test1 = list_create(5);
	list *test2 = list_create(6);

	list_push(test1, 9.0);
	list_push(test2, 8.0);
	list_push(test1, 7.0);
	list_push(test2, 6.0);
	list_push(test1, 5.0);
	list_push(test2, 4.0);
	list_push(test1, 3.0);
	list_push(test2, 2.0);
	list_push(test1, 1.0);
	list_push(test2, 0.0);

	printf("%d\n", list_length(test1));
	printf("%d\n", list_length(test2));

	list *test3 = list_concatenate(test1, test2);

	list_print(test3);
	printf("%d\n", list_length(test3));

	return 0;  
};
