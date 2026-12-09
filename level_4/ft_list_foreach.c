#include "ft_list.h"

void ft_list_foreach(t_list *begin_list,(*f)(void *))
{
	while(begin_list)
	{
		f(begin_list->data);
		begin_list = begin_list->next;
	}
}
