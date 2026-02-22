#include<unistd.h>
#include<stdio.h>

int occ_z(char *str)
{
    int i = 0 ; 
    int j = 0 ; 
    while ( str[i])
    {
        if ( str[i] == 'Z')
            j++ ; 
        i++ ; 
    }
    return j ; 
}

int main()
{
    printf ("%d",occ_z("ZAHYA")) ;
}