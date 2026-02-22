#include<unistd.h>
#include<stdio.h>


int    count_alen(char *str)
{
    int i = 0 ; 
    while ( str[i] && (str[i] != 'a'))
    {
        i++ ; 
    }
    return i ; 
}


int main()
{
    printf ("%d" , count_alen("yhyde")) ; 
}  