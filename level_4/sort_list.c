#include "ft_list.h"
#include <stdlib.h>

t_list *sort_list(t_list *lst, int (*cmp)(int , int)){
    t_list *current;
    int temp;
    if(!lst){
        return(NULL);
    }
    current=lst;
    while(lst->next){
        if(cmp(lst->data, lst->next->data)==0){
            temp=lst->data;
            lst->data=lst->next->data;
            lst->next->data=temp;
            lst=current;
        }
        else{
            lst=lst->next;
        }
    }
    return(current);
}