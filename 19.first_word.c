#include<unistd.h>

int main(int argc , char **argv)
{
    if ( argc == 2 )
    {
        int i = 0 ; 
        while ((argv[1][i] == ' ' || argv[1][i] == '\t') && argv[i])
            i++ ; 
        int first = i ; 
        while ( argv[1][i] != ' ')
        {
            i++ ; 
        }
        int end = i  ; 
        while ( first < end )
        {
            write (1, &argv[1][first],1) ; 
            first++ ; 
        }
    }
    write (1 , "\n" ,1) ; 
}
