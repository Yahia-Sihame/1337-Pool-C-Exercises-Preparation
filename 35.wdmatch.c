#include<unistd.h>


void   ft_putstr(char *str)
{
    int i = 0 ; 
    while ( str[i])
    {
        write (1 , &str[i] ,1) ; 
        i++ ; 
    }
}

int main(int argc ,char **argv)
{
    if ( argc == 3)
    {
        int i = 0 ; 
        int count = 0 ; 
        while ( argv[1][i])
        {
            int j = 1 ;
            count = 0 ;
            while ( argv[2][j])
            {
                if ( argv[1][i] == argv[2][j])
                    count++ ; 
                j++ ; 
            }
            if ( argv[1][count] == '\0')
            {
                ft_putstr(argv[1]) ; 
                break;
            }
            i++ ; 
        }
    }
    write (1, "\n" ,1) ; 
}

#include <unistd.h>

void	ft_wdmatch(char *s1, char *s2)
{
	int	i = 0;
	int	j = 0;

	while (s1[i] && s2[j])
	{
		if (s1[i] == s2[j])
			i++;
		j++;
	}

	if (s1[i] == '\0') 
	{
		i = 0;
		while (s1[i])
			write(1, &s1[i++], 1);
	}
}

int	main(int argc, char **argv)
{
	if (argc == 3)
		ft_wdmatch(argv[1], argv[2]);

	write(1, "\n", 1);
	return (0);
}
