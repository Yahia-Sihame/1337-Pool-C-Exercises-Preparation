#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>

int is_separator(char w)
{
    return ((w == ' ' ) || (w == '\t') || (w == '\n')) ; 
}


int countword(char *str)
{
    int i = 0 ; 
    int test = 0 ;
    int count = 0 ; 
    while (str[i]) 
    {
        if ( test == 0 && !is_separator(str[i]))
        {
            test = 1 ;  
            count++ ; 
        }
        else if (is_separator(str[i]))
        {
            test = 0 ; 
        }
        i++ ; 
    }
    return count ; 
}

char *wordmalloc(char *str , int *i)
{
    int k = 0 ; 
    int j = 0 ;
    int len = 0 ; 
    char *tab ; 

    while( str[*i] && is_separator(str[*i]))
        *i = *i + 1 ; 
    while(str[*i + len] && !is_separator(str[*i + len]))
        len++ ; 
    
    tab = malloc ( sizeof(char) * (len + 1)) ; 
    while ( k < len )
    {
        tab[k] = str[*i] ; 
        *i = *i + 1 ; 
        k++ ; 
    }
    tab[len] = '\0' ; 
    return tab ; 
}

char    **ft_split(char *str)
{
    int i = 0 ; 
    int j = 0 ;
    int count_word = countword(str) ; 
    char **tab;

    tab = malloc( sizeof(char *) * (count_word + 1)) ;
    if ( !tab)
        return NULL ; 
    
    while ( j < count_word)
    {
        tab[j] = wordmalloc(str , &i) ; 
        j++ ; 
    }

    tab[count_word] = NULL ; 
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