#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>


int is_seprator(char c)
{
    return ((c == ' ' )|| (c == '\t') || (c== '\n')) ; 
}

int count_word(char *str)
{
    int i = 0 ; 
    int count = 0 ; 
    int test = 0 ; 
    while ( str[i])
    {
        if ( test == 0 && !is_seprator(str[i]))
        {
            test = 1 ; 
            count++ ; 
        }
        else if (is_seprator(str[i]))
            test = 0 ; 
        i++ ; 
    }
    printf ("count = %d",count) ;
    return count ; 
}

char *malocword(char *str , int *index)
{   
    int i = 0 ;
    int len = 0 ;  
    char *tab ;
    while ( is_seprator(str[*index]))
        *index = *index +1 ; 
    while ( str[*index + len] && !is_seprator(str[*index + len ]))
        len++ ; 
    tab = malloc(len + 1 );
    while ( i < len )
    {
        tab[i] = str[*index] ;
        *index = *index + 1 ; 
        i++ ; 
    }
    return tab ; 
}

char    **ft_split(char *str)
{
    int i = 0 ; 
    int count = count_word(str) ; 
    int k = 0  ;
    char **tab = malloc(count + 1) ; 
    if ( !tab )
        return NULL ;
    while ( k < count )
    {
        tab[k] = malocword(str,&i) ; 
        if ( !tab[k] )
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
