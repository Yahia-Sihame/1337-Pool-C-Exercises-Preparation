#include<unistd.h>

void putchar(char c)
{
    write (1 , &c ,1) ; 
}


int main(int argc , char **argv)
{
    if ( argc == 2)
    {
        int i = 0 ; 
        while (argv[1][i])
        {
            if ( argv[1][i] == 'z' || argv[1][i] == 'Z')
            {
                if (argv[1][i] == 'z')
                    write (1 , "a" , 1) ; 
                else if ( argv[1][i] == 'Z')
                    write (1 , "A" ,1) ; 
            }
            else if ( (argv[1][i] >= 'a' && argv[1][i] <= 'y') || (argv[1][i] >= 'A' && argv[1][i] <= 'Y'))
            {
                putchar(argv[1][i] + 1) ; 
            }
            else 
            {
                putchar(argv[1][i]) ; 
            }
            i++ ; 
        }
    }
    write (1 , "\n" ,1) ; 
}