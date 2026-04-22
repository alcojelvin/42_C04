#include <unistd.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	validate_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (ft_strlen(base) <= 1)
		return (0);
	while (base[i] != '\0')
	{
		if (base[i] == '-' || base[i] == '+')
			return (0);
		j = i + 1;
		while (base[j] != '\0')
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	get_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
		{
			return (i);
		}
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	signal;
	int	result;
	int	len_base;
	int	index;

	if (!validate_base(base))
		return (0);
	len_base = ft_strlen(base);
	i = 0;
	signal = 1;
	result = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n'
		|| str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			signal = -signal;
		i++;
	}
	while (str[i])
	{
		index = get_index(str[i], base);
		if (index == -1)
			break ;
		result = result * len_base + index;
		i++;
	}
	return (result * signal);
}

void	ft_putnbr(int n)
{
	char	c;

	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (n >= 10)
		ft_putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

int	main(void)
{
	ft_putnbr(ft_atoi_base("42", "0123456789"));
	write(1, "\n", 1);
	ft_putnbr(ft_atoi_base("101010", "01"));
	write(1, "\n", 1);
	ft_putnbr(ft_atoi_base("2A", "0123456789ABCDEF"));
	write(1, "\n", 1);
	ft_putnbr(ft_atoi_base("-2A", "0123456789ABCDEF"));
	write(1, "\n", 1);
	ft_putnbr(ft_atoi_base("vn", "poneyvif"));
	write(1, "\n", 1);
	ft_putnbr(ft_atoi_base("42", "0"));
	write(1, "\n", 1);
	ft_putnbr(ft_atoi_base("42", "+-"));
	write(1, "\n", 1);
	return (0);
}
