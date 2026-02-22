#include<unistd.h>

void putchar(char c)
{
    write (1 , &c, 1) ; 
}

void ft_putnbr(int nb)
{
    long long n ;
    if ( nb >= 0 )
    {
        n = (long long)nb ; 
    }
    if ( nb < 0)
    {
        write (1 , "-",1) ; 
        n = -(long long )nb ; 
    }

    if ( n > 9)
    {
        ft_putnbr(n/10) ; 
    }
    putchar(n % 10 + '0') ; 
}
#include<limits.h>
int main()
{
    ft_putnbr(INT_MIN)  ;
}