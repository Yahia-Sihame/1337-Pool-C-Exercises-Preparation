#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#include "40.ft_list.h"


void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list *temp ; 
    t_list *courant ;
    if ( !begin_list || !data_ref )
        return;
    while ( (*begin_list) && cmp((*begin_list)->data , data_ref) == 0)
    {
        temp = (*begin_list) ; 
        (*begin_list) = (*begin_list)->next ; 
        free (temp) ;
    }
    
    courant = *begin_list ; 
    if (!courant)
        return;
    while ( courant->next )
    {
        if(cmp(courant->next->data , data_ref) == 0)
        {
            temp = courant->next ; 
            courant->next = temp->next ; 
            free(temp) ; 
        }
        else 
        {
            courant = courant->next ; 
        }
    }

}