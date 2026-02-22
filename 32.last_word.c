#include<unistd.h>


int ft_len ( char *str)
{
    int i = 0 ; 
    while ( str[i])
        i++ ; 
    return i ; 
}

void ft_putchar(char c)
{
    write (1 , &c ,1) ; 
}

int main(int argc , char **argv)
{
    if ( argc == 2)
    {
        int i = ft_len(argv[1]) - 1  ;

        while ( (argv[1][i] == ' ' || argv[1][i] == '\t') &&  i >= 0)
            i-- ; 

        int end = i ; 

        while (!(argv[1][i] == ' ' || argv[1][i] == '\t') && i >= 0)
            i-- ; 
        i++ ; 
        while ( i <= end )
        {
            ft_putchar(argv[1][i]) ; 
            i++ ; 
        }
    }
    write (1 , "\n", 1) ; 
}