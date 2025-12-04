#include "libft/libft.h"
#include "ft_printf.h"

static unsigned int    ft_unsigned_len(unsigned int n)
{
    unsigned int    count;

    count = 1;
    while (n > 9)
    {
        n = n / 10;
        count++;
    }
    return (count);
}

static void     ft_put_unsigned(unsigned int n)
{
    char    *string;
    unsigned int    len;

    len = ft_unsigned_len(n);
    string = malloc(sizeof(char) * (len + 1));
    if (!string)
        return ;
    string[len] = '\0';
	while (n > 0)
	{
		string[--len] = (n % 10) + '0';
		n /=  10;
	}
    ft_putstr_fd(string, 1);
    free(string);
    return ;
}

int	ft_print_unsigned(unsigned int n)
{
	unsigned int	len;

	len = 0;
	if (n == 0)
	{
		ft_putchar_fd('0', 1);
		return (1);
	}
	else
	{
		len += ft_unsigned_len(n);
		ft_put_unsigned(n);
	}
	return (len);
}