#include<unistd.h>
#include "41.list.h"
#include<stdlib.h>
void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list *temp ; 
    t_list *courant ; 

    if ( !begin_list || !data_ref )
        return; 

    
    while (*begin_list && cmp((*begin_list)->data , data_ref ) == 0)
    {
        temp = (*begin_list) ; 
        (*begin_list) = (*begin_list)->next ;
        free(temp) ; 
    }

    if ( !*begin_list)
        return; 
    
    courant = (*begin_list) ; 
    while ( courant->next )
    {
        if ( cmp(courant->next->data , data_ref) == 0)
        {
            temp = courant->next ; 
            courant->next = courant->next->next ; 
            free(temp) ;
        } 
        else
        {
            courant = courant->next ; 
        }
    }
}
