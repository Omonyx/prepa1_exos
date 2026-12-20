#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "mylist.h"

struct s_list
{
};

typedef struct s_list list;

list *list_create(int s_max)
{

}

int list_length(list *l)
{
  
}

bool list_is_empty(list *l)
{
  
}

void list_print(list *l)
{
  
}

elt_type list_get_ith(list *l, int i)
{

}

void list_set_ith(list *l, int i, elt_type v)
{
 
}

elt_type list_delete_ith(list *l, int i)
{
  
}

void list_insert_ith(list *l, int i, elt_type v)
{
  
  return;
}


void list_delete_all(list *l)
{
  
}

void list_free(list **addr_l)
{
  
  
}



list *list_concatenate(list *l1, list *l2)
{
  
}

int main(void)
{
  // faites vos tests au fur et à mesure, "en dur" dans le main

  return 0;  
}
