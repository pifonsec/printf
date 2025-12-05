#include "libft/libft.h"
#include "ft_printf.h"

static void     ft_put_hex_lower(unsigned long n)
{
    char    *base;

    base = "0123456789abcdef";
    if (n >= 16)
        ft_put_hex_lower(n / 16);
    ft_putchar_fd(base[n % 16], 1);
}

static int  ft_hex_len(unsigned long long n)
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

int ft_print_adress(unsigned long long adress)
{
    int buffer;
    
    buffer = 0;
    if (!adress)
    {
        ft_putstr_fd("(nil)", 1);
        return (5);
    }
    else
    {
        ft_putstr_fd("0x", 1);
        buffer += 2;
        ft_put_hex_lower(adress);
        buffer += ft_hex_len(adress);
    }
    return (buffer);
}