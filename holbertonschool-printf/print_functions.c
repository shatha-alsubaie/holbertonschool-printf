#include <unistd.h>
#include "main.h"

/**
 * _putchar - writes a character to stdout
 * @c: the character to print
 *
 * Return: 1 on success, -1 on error
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_char - prints a character from the argument list
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int print_char(va_list *args)
{
	char c = (char)va_arg(*args, int);

	return (_putchar(c));
}

/**
 * print_string - prints a string from the argument list
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int print_string(va_list *args)
{
	char *s = va_arg(*args, char *);
	int count = 0;

	if (s == NULL)
		s = "(null)";
	while (s[count] != '\0')
	{
		_putchar(s[count]);
		count++;
	}
	return (count);
}

/**
 * print_number - prints an unsigned number in base 10
 * @n: the number to print
 *
 * Return: number of digits printed
 */
int print_number(unsigned long n)
{
	int count = 0;

	if (n / 10 != 0)
		count += print_number(n / 10);
	_putchar((n % 10) + '0');
	return (count + 1);
}

/**
 * print_int - prints a signed integer from the argument list
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int print_int(va_list *args)
{
	long n = va_arg(*args, int);
	int count = 0;

	if (n < 0)
	{
		_putchar('-');
		count++;
		n = -n;
	}
	return (count + print_number((unsigned long)n));
}
