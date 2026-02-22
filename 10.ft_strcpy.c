#include<unistd.h>
#include<stdio.h>

char    *ft_strcpy(char *s1, char *s2)
{
    int i = 0 ; 
    while ( s2[i])
    {
        s1[i] = s2[i] ; 
        i++ ;
    }
    s1[i] = '\0' ;
    return s1 ;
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
    char s1[5] = "yahya" ; 
    char s2[6] ; 
    ft_strcpy(s2,s1) ; 
    write_string(s2) ;
}