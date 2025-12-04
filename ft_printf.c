#include "libft/libft.h"
#include "ft_printf.h"

int	ft_formats(va_list parameters_info, const char format)
{
	int	buffer;

	buffer = 0;
	if (format == 'c')
		buffer += ft_print_char(va_arg(parameters_info, int));
	else if (format == 's')
		buffer += ft_print_str(va_arg(parameters_info, char *));
	else if (format == 'p')
		buffer += ft_print_adress(va_arg(parameters_info, unsigned long long));
	else if (format == 'd' || format == 'i')
		buffer += ft_print_nbr(va_arg(parameters_info, int));
	else if (format == 'u')
		buffer += ft_print_unsigned(va_arg(parameters_info, unsigned int));
	else if (format == 'x' || format == 'X')
		buffer += ft_print_hex(va_arg(parameters_info, unsigned int), format);
	else if (format == '%')
		buffer += ft_print_percent();
	return (buffer);
}

int    ft_printf(const char *format, ...)
{
    va_list parameters_info;
    va_start (parameters_info, format);
    size_t buffer;
    int i;

    i = 0;
    buffer = 0;
    while (format[i])
    {
        if (format[i] != '%')
        {
            write(1, &format[i], 1);
            buffer++;
        }
        else if (format[i] == '%')
        {
            i++;
            buffer += ft_formats(parameters_info, format[i]);
        }
        i++;
    }
    va_end(parameters_info);
    return (buffer);
}
