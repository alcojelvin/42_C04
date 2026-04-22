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
		if (base[i] == '+' || base[i] == '-')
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

void	ft_putnbr_base(int nbr, char *base)
{
	long	num;
	int		len_base;

	if (!validate_base(base))
		return ;
	len_base = ft_strlen(base);
	num = nbr;
	if (num < 0)
	{
		write(1, "-", 1);
		num = -num;
	}
	if (num >= len_base)
	{
		ft_putnbr_base(num / len_base, base);
	}
	write(1, &base[num % len_base], 1);
}

int	main(void)
{
	ft_putnbr_base(42, "0123456789");
	write(1, "\n", 1);

	ft_putnbr_base(42, "01");
	write(1, "\n", 1);

	ft_putnbr_base(42, "0123456789ABCDEF");
	write(1, "\n", 1);

	ft_putnbr_base(-42, "0123456789");
	write(1, "\n", 1);

	ft_putnbr_base(42, "poneyvif");
	write(1, "\n", 1);


	ft_putnbr_base(42, "01234567890");
	ft_putnbr_base(42, "0");
	ft_putnbr_base(42, "+-");
	return (0);
}
