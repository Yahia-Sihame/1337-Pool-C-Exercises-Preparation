#include<stdio.h>


void ft_ft(int *nbr)
{
    *nbr = 42 ; 
}

int main()
{
    int n = 0 ; 
    int *p = &n ; 
    ft_ft(p) ; 
    printf ("%d",n) ; 
}
