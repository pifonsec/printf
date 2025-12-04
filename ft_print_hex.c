#include "libft/libft.h"
#include "ft_printf.h"

static void     ft_put_hex(unsigned long n, const char format)
{
    if (n >= 16)
    {
        ft_put_hex(n / 16, format);
        ft_put_hex(n % 16, format);
    }
    else
    {
        if (n <= 9)
			ft_putchar_fd((n + '0'), 1);
		else
		{
			if (format == 'x')
				ft_putchar_fd((n - 10 + 'a'), 1);
			if (format == 'X')
				ft_putchar_fd((n - 10 + 'A'), 1);
        }
    } 
}

static int  ft_hex_len(unsigned int n)
{
    int len;
    
    len = 1;
    while (n >= 16)
    {
        n /= 16;
        len++;
    }
    return (len);
}

int ft_print_hex(unsigned int n, const char format)
{
    if (n == 0)
    {
        ft_putchar_fd('0', 1);
        return (1);
    }
    else
        ft_put_hex(n, format);
    return (ft_hex_len(n));
}
