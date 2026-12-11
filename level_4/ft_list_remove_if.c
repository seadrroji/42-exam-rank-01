#include "ft_list.h"

void ft_list_remove_if(t_list **begin_list, int *data_ref, int (*cmp)(void *, void *)){
    t_list *temp;
    if(!begin_list || !(*begin_list)){
        return;
    }
    if(cmp((*begin_list)->data, data_ref)==0x0){
        temp=*begin_list;
        *begin_list=(*begin_list)->next;
        free(temp);
        ft_list_remove_if(begin_list, data_ref, cmp);
    }
    else{
        ft_list_remove_if(&((*begin_list)->next), data_ref, cmp);
    }
}