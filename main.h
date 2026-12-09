#ifndef _MYPRINTF_H

#define _MYPRINTF_H

#include <stdarg.h>

int _printf(char *str, ...);
void _printf_putchar(va_list list, int *nb_of_bytes_printed_p);
void _printf_putstr(va_list list, int *nb_of_bytes_printed_p);
void _printf_putint(va_list list, int *nb_of_bytes_printed_p);
void _printf_putint_printposnum(unsigned int nb, int *nb_of_bytes_printed_p);

#endif /* _MYPRINTF_H */

