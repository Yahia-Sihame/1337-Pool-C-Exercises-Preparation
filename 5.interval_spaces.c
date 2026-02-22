#include<unistd.h>

void	ft_putstr_with_3_spaces(char *str)
{
    int i =0 ; 
    while ( str[i])
    {
        write (1 , &str[i] ,1) ; 
        if ( !(str[i+1] == '\0') )
            write (1 , "   " , 3) ; 
        i++ ; 
    }
}

int main(int argc , char **argv)
{
    if ( argc == 2 )
    {
        ft_putstr_with_3_spaces(argv[1]) ; 
    }
    write (1, "\n" ,1) ; 
}