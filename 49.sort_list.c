#include<unistd.h>
#include<stdlib.h>
#include "41.list.h"

void swaap(int *a , int *b )
{
    int c = *a ; 
    *a = *b ; 
    *b = c ; 
}

t_list  *sort_list(t_list* lst, int (*cmp)(int, int))
{
    t_list *courant ; 
    int swap = 1 ; 
    if ( !lst )
        return NULL ;
    while ( swap )
    {
        swap = 0 ;
        courant = lst ; 
        while ( courant->next )
        {
            if (!cmp(courant->data , courant->next->data))
            {
                swaap(&courant->data,&courant->next->data) ; 
                swap = 1 ; 
            }
            courant = courant->next ;
        }
    }
    return lst ; 
}