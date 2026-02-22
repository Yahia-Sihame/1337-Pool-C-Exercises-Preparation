 #include <stdlib.h>

char	*ft_itoa(int nbr)
{
	int			len = 0;
	long		nb = nbr; // use long to handle -2147483648
	char		*str;

	// Step 1: calculate length
	if (nb <= 0)
		len++; // for '-' sign or '0'
	while (nb)
	{
		nb /= 10;
		len++;
	}

	// Step 2: allocate string
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';

	// Step 3: convert number
	nb = nbr;
	if (nb < 0)
		nb = -nb;

	if (nb == 0)
		str[0] = '0';

	while (nb)
	{
		str[--len] = nb % 10 + '0';
		nb /= 10;
	}

	if (nbr < 0)
		str[0] = '-';

	return (str);
}

#include <stdio.h>

int main()
{
	char *s1 = ft_itoa(12345);
	char *s2 = ft_itoa(-12345);
	char *s3 = ft_itoa(0);
	char *s4 = ft_itoa(-2147483648);

	printf("12345 -> %s\n", s1);
	printf("-12345 -> %s\n", s2);
	printf("0 -> %s\n", s3);
	printf("-2147483648 -> %s\n", s4);

	free(s1);
	free(s2);
	free(s3);
	free(s4);

	return 0;
}
