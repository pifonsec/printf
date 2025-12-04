#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>


int          ft_print_adress(unsigned long long adress);
int          ft_print_char(int c);
int          ft_print_hex(unsigned int n, const char format);
int          ft_print_nbr(int nbr);
int          ft_print_percent(void);
int          ft_print_str(char *str);
int          ft_print_unsigned(unsigned int n);
int          ft_formats(va_list args, const char format);
int          ft_printf(const char *format, ...);

#endif