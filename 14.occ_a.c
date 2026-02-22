#include<unistd.h>
#include<stdio.h>

int occ_a(char *str)
{
    int i = 0 ; 
    int j = 0 ; 
    while ( str[i])
    {
        if ( str[i] == 'A')
            j++ ; 
        i++ ; 
    }
    return j ; 
}


int main()
{
    printf ("%d",occ_a("YAHYA")) ;
}