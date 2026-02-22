#include<unistd.h>

void ft_putchar(char c)
{
    write (1 , &c ,1) ; 
}


int main(int argc , char **argv)
{
    if ( argc == 3 )
    {
        int i = 0 ; 
        int ascii[255] = {0} ;

        while ( argv[2][i])
        {
            ascii[argv[2][i]] = 1 ;
            i++ ; 
        }

        i = 0 ; 
        while ( argv[1][i])
        {
            if ( ascii[argv[1][i]] == 1)
            {
                ft_putchar(argv[1][i]) ; 
                ascii[argv[1][i]] = 2 ; 
            }
            i++ ; 
        }
    }
    write (1 , "\n", 1) ; 
}