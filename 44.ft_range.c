#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
int     *ft_range(int start, int end)
{
    int index = 0;
    int i = 0 ; 
    int *tab ; 
    if ( start < end )
        index = end - start +1 ;
    else 
        index = start - end + 1 ;
    
    tab = malloc (sizeof(int) * index) ;
    while ( i < index )
    {
        if ( start < end )
            tab[i] = start + i ;
        else 
            tab[i] = start - i ;  
        i++ ; 
    }
    return tab ; 
}


int main()
{
    int *tab = ft_range(0, -3) ; 
    int i = 0;
    while(i < 4)
    {
        printf ("%d ",tab[i]) ; 
        i++ ;
    } 
}