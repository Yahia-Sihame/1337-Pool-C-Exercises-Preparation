#include<stdio.h>
#include<stdlib.h>
int is_space ( char c )
{
    return ((c == ' ') || ( c == '\t') || (c == '\n')) ;
}


int count_word(char *str) 
{
    int i = 0 ; 
    int test = 0 ;
    int count = 0 ; 
    while ( str[i])
    {
        if ( test == 0 && !is_space(str[i]))
        {
            test = 1 ; 
            count++ ; 
        }
        if ( is_space(str[i]))
            test = 0 ; 
        i++ ; 
    }
    return count ; 
}

char *mallocword(char *str , int *i)
{
    int len = 0 ; 
    int j = 0 ; 
    char *tab ; 

    while ( str[*i] && is_space(str[*i]))
        *i = *i + 1 ; 
    while (str[*i +len] && !is_space(str[*i + len]))
        len++ ; 
    tab = malloc(sizeof(char ) * (len + 1 )) ; 
    if ( !tab )
        return NULL ; 
    while ( j < len )
    {
        tab[j] = str[*i] ; 
        *i = *i + 1  ; 
        j++ ; 
    }
    tab[len] = '\0' ; 
    return tab ; 
}

char    **ft_split(char *str)
{
    int i = 0 ; 
    int count = count_word(str) ; 
    int k = 0 ; 
    char **tab = malloc(sizeof(char *) * (count + 1 )) ;
    if ( !tab)
        return NULL ;
    
    while ( k < count )
    {
        tab[k] = mallocword(str , &i) ; 
        if ( !tab[k])
            return NULL ;
        k++ ; 
    }
    tab[count] = NULL ; 
    return tab ; 
}


int main()
{
    char *str = "yahya sihame malk nta" ; 
    char **tab = ft_split(str) ; 
    int i = 0 ;
    while (tab[i])
    {
        printf("word[%d] = %s\n", i, tab[i]);
        i++;
    }
}