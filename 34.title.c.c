#include<unistd.h>

void ft_putstr(char *str)
{
    int i = 0 ; 
    while ( str[i])
    {
        write (1 , &str[i] , 1) ;
        i++ ; 
    }
}

int main(int argc , char **argv)
{
    if ( argc >= 2 )
    {
        int k = 1 ; 
        while ( k < argc)
        {
            int i = 0 ;
            int test = 0 ; 
            while ( argv[k][i] == ' ' || argv[k][i] == '\t')
                i++ ; 
            while ( argv[k][i])
            {
                if ( test == 0 )
                {
                    if ( argv[k][i] >= 'a' && argv[k][i] <= 'z')
                        argv[k][i] -= 32 ; 
                    test = 1 ; 
                    i++ ; 
                }
                else if ( argv[k][i] == ' ' || argv[k][i] == '\t')
                {
                    test = 0 ;
                    i++ ; 
                }
                else 
                    i++ ; 

            }
            ft_putstr(argv[k]) ; 
            write(1 , "\n" ,1) ; 
            k++ ; 
        }
    }
    else 
        write (1, "\n" ,1) ; 
}



// void ft_putstr(char *str)
// {
//     int i = 0;
//     while (str[i])
//     {
//         write(1, &str[i], 1);
//         i++;
//     }
// }

// int is_lower(char c)
// {
//     return (c >= 'a' && c <= 'z');
// }

// int is_space(char c)
// {
//     return (c == ' ' || c == '\t');
// }

// void capitalize_words(char *str)
// {
//     int i = 0;
//     int new_word = 1;

//     while (str[i])
//     {
//         if (!is_space(str[i]) && new_word)
//         {
//             if (is_lower(str[i]))
//                 str[i] -= 32; // to uppercase
//             new_word = 0;
//         }
//         else if (is_space(str[i]))
//         {
//             new_word = 1;
//         }
//         i++;
//     }
//     ft_putstr(str);
// }