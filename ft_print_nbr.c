#include "libft/libft.h"
#include "ft_printf.h"

int ft_print_nbr(int nbr)
{
    char    *string;
    int     len;

    len = 0;
    string = ft_itoa(nbr);
    ft_putstr_fd(string, 1);
    len += ft_strlen(string);
    free(string);
    return (len);
}
