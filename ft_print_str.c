#include "libft/libft.h"
#include "ft_printf.h"

int ft_print_str(char *str)
{
    int buffer;

    buffer = 0;
    if (!str)
    {
        ft_putstr_fd("(null)", 1);
         return (6);
    }
    ft_putstr_fd(str, 1);
    buffer += ft_strlen(str);
    return (buffer);
}