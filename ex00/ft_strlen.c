#include <unistd.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (*str)
	{
		len++;
		str++;
	}
	return (len);
}

char	ft_putnbr(int len)
{
	char	c;

	if (len >= 10)
	{
		ft_putnbr(len / 10);
	}
	c = len % 10 + '0';
	write(1, &c, 1);
}

int	main(void)
{
	int	len;

	len = ft_strlen("fdhthaesrfhbgsedtghjaefdhthaesrfhbgsedtghjaefdhthaesrfhbgsedtghjaefdhthaesrfhbgsedtghjaefdhthaesrfhbgsedtghjaefdhthaesrfhbgsedtghjae");
	ft_putnbr(len);
	write(1, "\n", 1);
}
