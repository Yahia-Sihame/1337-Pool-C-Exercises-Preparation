#include<unistd.h>

int ft_len ( char *str)
{
    int i = 0 ; 
    while ( str[i])
        i++ ; 
    return i ; 
}
void   ft_putstr(char *str)
{
    int i = 0 ; 
    while ( str[i])
    {
        write (1 , &str[i] ,1) ; 
        i++ ; 
    }
}

int main(int argc , char **argv)
{
    if ( argc == 2)
    {
        int end = ft_len(argv[1]) - 1  ; 
        int i = 0 ; 
        while (i <= end)
        {
            if ( argv[1][i] != argv[1][end])
            {
                write (1 , "\n" ,1) ; 
                return 0 ; 
            }
            i++; 
            end-- ; 
        }
        ft_putstr(argv[1]) ; 
    }
    write (1 , "\n" ,1) ; 
}