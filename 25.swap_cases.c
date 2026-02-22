#include<unistd.h>


void ft_swap(char *a , char *b)
{
    char c = *a ; 
    *a = *b ; 
    *b = c ;
}

int ft_len(char *str)
{
    int i = 0 ; 
    while ( str[i])
        i++ ; 
    return i ; 
}

void putstr(char *str)
{
    int i  = 0 ; 
    while ( str[i])
    {
        write (1 , &str[i] ,1) ; 
        i++ ;
    }
}

char *swap_cases(char *str)
{
    int end = ft_len(str) - 1 ;
    int i = 0 ; 
    while ( i < end )
    {
        ft_swap(&str[i] , &str[end]) ;
        i++ ; 
        end -- ; 
    }
    return str ; 
}

int main()
{
    char str[6] = "yahya" ; 
    swap_cases(str) ;
    putstr(str) ; 
}