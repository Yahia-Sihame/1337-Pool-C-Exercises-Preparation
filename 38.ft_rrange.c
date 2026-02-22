#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
void ft_swap(int *a , int *b)
{
    int c = *a ; 
    *a = *b ; 
    *b = c ; 
}
int *swaptab(int *tab , int len)
{
    int i = 0 ; 
    int j = len -1 ;
    while ( i < j )
    {
        ft_swap(&tab[i],&tab[j]) ; 
        i++ ; 
        j--;
    }
    return tab ;
}
int     *ft_rrange(int start, int end)
{
    int i = 0 ; 
    int len = 0 ; 
    int *tab ; 

    if ( start <= end)
        len = end - start + 1 ;
    else 
        len = start - end + 1 ;
    
        tab = malloc (sizeof(int) * len) ; 

    while ( i < len )
    {
        if ( start <= end )
            tab[i] = start + i ; 
        else 
            tab[i] = start - i ; 
        i++ ; 
    }

    return swaptab(tab,len) ;
}



int main()
{
    int *tab = ft_rrange(0, -3) ; 
    int i = 0 ;
    while ( i < 4 )
    {
        printf ("%d",tab[i]);
        i++ ; 
    }
}
// #include <stdlib.h>

// int *ft_rrange(int start, int end)
// {
//     int len = (start > end) ? (start - end + 1) : (end - start + 1);
//     int *tab = malloc(sizeof(int) * len);
//     int i = 0;

//     if (!tab)
//         return NULL;

//     while (i < len)
//     {
//         tab[i] = end;
//         if (end > start)
//             end--;
//         else
//             end++;
//         i++;
//     }
//     return tab;
// }
