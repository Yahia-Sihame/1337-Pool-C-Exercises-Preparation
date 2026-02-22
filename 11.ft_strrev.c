#include<unistd.h>

int ft_len(char *str)
{
    int i = 0 ; 
    while ( str[i])
        i++ ; 
    return i ; 
}

void swap (char *a , char *b)
{
    char c = *a ; 
    *a = *b ; 
    *b = c ; 
}

char    *ft_strrev(char *str)
{
    int i = ft_len(str) - 1 ; 
    int j = 0 ; 
    while ( j < i )
    {
        swap(&str[i],&str[j]) ; 
        i-- ; 
        j++ ; 
    }
    return str ; 
}

void	write_string(char *str)
{
    int i = 0 ; 
    while(str[i])
    {
        write (1, &str[i] ,1) ; 
        i++ ; 
    }
}

int main()
{
    char str[6] = "yahya" ; 
    ft_strrev(str) ;
    write_string(str) ; 
}