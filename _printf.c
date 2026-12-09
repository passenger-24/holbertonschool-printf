#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>
#include "main.h"

/**
 * _printf - recreates the printf function
 * @str: pointer to the first byte of the string
 * Return: number of characters printed
 */
int _printf(char *str, ...)
{
	int nb_of_bytes_printed;
	va_list list;

	nb_of_bytes_printed = 0;
	va_start(list, str);
	while (*str != '\0')
	{
		if (*str == '%')
		{
			str++;
			switch (*str)
			{
			case 'c':
				_printf_putchar(list, &nb_of_bytes_printed);
				break;
			case 'd':
			case 'i':
				_printf_putint(list, &nb_of_bytes_printed);
				break;
			case 's':
				_printf_putstr(list, &nb_of_bytes_printed);
				break;
			case '%':
				write(STDOUT_FILENO, "%", sizeof(char));
				nb_of_bytes_printed++;
				break;
			case '\0':
				va_end(list);
				exit(1);
			default:
				write(STDOUT_FILENO, "%", sizeof(char));
				write(STDOUT_FILENO, str, sizeof(char));
                                nb_of_bytes_printed += 2;
			}
		}
		else
		{
			write(STDOUT_FILENO, str, sizeof(char));
			nb_of_bytes_printed++;
		}
		str++;
	}
	va_end(list);
	return (nb_of_bytes_printed);
}

/**
 * _printf_putchar - takes the next arg and prints it as a character
 * @list: list of variadic arg from _printf
 * @nb_of_bytes_printed_p: pointer to number of bytes printed in _printf
 */
void _printf_putchar(va_list list, int *nb_of_bytes_printed_p)
{
	char letter;

	letter = (char) va_arg(list, int);
	write(STDOUT_FILENO, &letter, sizeof(char));
	(*nb_of_bytes_printed_p)++;
}

/**
 * _printf_putint - takes the next arg and prints it as an int
 * @list: list of variadic arg from _printf
 * @nb_of_bytes_printed_p: pointer to number of bytes printed in _printf
 */
void _printf_putint(va_list list, int *nb_of_bytes_printed_p)
{
	long nb;

	nb = (long) va_arg(list, int);
	if (nb < 0)
	{
		write(STDOUT_FILENO, "-", sizeof(char));
		(*nb_of_bytes_printed_p)++;
		nb *= -1;
	}
	_printf_putint_printposnum((unsigned int) nb, nb_of_bytes_printed_p);
}

/**
 * _printf_putstr - takes the next arg and prints it as a string
 * @list: list of variadic arg from _printf
 * @nb_of_bytes_printed_p: pointer to number of bytes printed in _printf
 */
void _printf_putstr(va_list list, int *nb_of_bytes_printed_p)
{
	int len;
	char *letters;

	letters = va_arg(list, char*);
	if (letters != NULL)
	{
		len = 0;
		while (letters[len] != '\0')
		{
			len++;
		}
		write(STDOUT_FILENO, letters, len);
		(*nb_of_bytes_printed_p) += len;
	}
	else
	{
		write(STDOUT_FILENO, "(null)", 6);
		(*nb_of_bytes_printed_p) += 6;
	}
}

/**
 * _printf_putint_printposnum - prints positive number
 * @nb: number to be printed
 * @nb_of_bytes_printed_p: pointer to number of bytes printed in _printf
 */
void _printf_putint_printposnum(unsigned int nb, int *nb_of_bytes_printed_p)
{
	char last_digit;
	unsigned int big_digit;

	last_digit = (char) (nb % 10) + '0';
	big_digit = nb / 10;
	if (big_digit != 0)
	{
		_printf_putint_printposnum(big_digit, nb_of_bytes_printed_p);
	}
	write(STDOUT_FILENO, &last_digit, sizeof(char));
	(*nb_of_bytes_printed_p)++;
}

