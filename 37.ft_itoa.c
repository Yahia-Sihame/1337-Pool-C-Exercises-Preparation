#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
char *ft_itoa(int nbr)
{
    long long nb = (long long)nbr ;
    int i = 0 ;
    int len = 0;
    char *str ;

    if ( nb <= 0)
        len++ ; 
    
    while ( nb )
    {
        nb = nb / 10 ; 
        len++ ; 
    }
    str = malloc(sizeof(char *)*(len + 1)) ; 
    if ( !str)
        return NULL ;
    str[len] = '\0' ; 
    nb = nbr ; 
    if ( nb < 0 )
    {
        str[0] = '-' ; 
        nb = -nb ; 
    }
    if ( nb == 0)
    {
        str[0] = '0' ;
    }
    while ( nb )
    {
        str[--len] = (nb % 10) + '0' ;
        nb = nb / 10 ;
    }
    return str ;
}


int main()
{
    char *str = ft_itoa(-2147483648) ; 
    printf ("%s",str) ; 
}