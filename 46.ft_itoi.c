#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
char    *ft_itoa(int nbr)
{
    int len = 0;
    char *tab ; 
    long long nb = (long long ) nbr ; 

    if ( nb <= 0)
        len++ ; 

    while (nb)
    {
        len++ ; 
        nb = nb / 10 ; 
    }
    tab = malloc(sizeof(char ) * (len +1)) ; 
    if ( !tab)
        return  NULL ;
    tab[len] = '\0' ; 
    nb = (long long)nbr ; 
    if ( nb < 0)
    {
        tab[0] = '-' ;
        nb = -nb ; 
    }
    if ( nb == 0)
    {
        tab[0] = '0' ; 
    }
    while ( nb )
    {
        tab[--len] = (nb%10) + '0' ; 
        nb = nb / 10 ;
    }
    return tab ;
}

int main()
{
    char *str = ft_itoa(-2147483648) ; 
    printf ("%s",str) ; 
}