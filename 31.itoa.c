#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>


char	*ft_itoa(int nbr)
{
    long long nb = (long long)nbr ;
    int len = 0 ; 
    char *str ;

    if ( nb <= 0)
        len++ ; 
    while ( nb )
    {
        nb = nb / 10 ;
        len++ ;
    }
    str = malloc (sizeof(char) * (len + 1) ) ; 

    str[len] = '\0' ;
    nb = (long long)nbr ; 
    if ( nb < 0 )
    {
        str[0] = '-' ; 
        nb = -nb ; 
    }
    if ( nb == 0)
        str[0] = '0' ; 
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

    printf ("%s" , str) ; 
}