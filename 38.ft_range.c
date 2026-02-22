#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
int     *ft_range(int start, int end)
{
    int i = 0 ; 
    int len = 0 ; 
    int *tab ; 

    if ( start <= end)
        len = end - start + 1 ;
    else 
        len = start - end + 1 ;
    
        tab = malloc (sizeof(int) * len) ; 

    while ( i < len )
    {
        if ( start <= end )
            tab[i] = start + i ; 
        else 
            tab[i] = start - i ; 
        i++ ; 
    }
    return tab ;
}


int main()
{
    int *tab = ft_range(0,0) ; 
    int i = 0 ;
    while ( i < 1 )
    {
        printf ("%d",tab[i]);
        i++ ; 
    }
}