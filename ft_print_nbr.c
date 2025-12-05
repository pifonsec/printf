#include "libft/libft.h"
#include "ft_printf.h"

int ft_print_nbr(int n)
{
   unsigned int count;

    count = 0;
    if (n < 0) 
    {
        ft_putchar_fd('-', 1);
        n = -n;
        count++;
    }
    if (n >= 10)
        count += ft_print_nbr(n / 10);
    ft_putchar_fd((n % 10) + '0', 1);
    return (count + 1);
}
