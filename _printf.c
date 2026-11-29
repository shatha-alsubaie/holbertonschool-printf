#include "main.h"

/**
 * handle_spec - prints one conversion specifier
 * @spec: the character after '%'
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int handle_spec(char spec, va_list *args)
{
	switch (spec)
	{
	case 'c':
		return (print_char(args));
	case 's':
		return (print_string(args));
	case '%':
		return (_putchar('%'));
	case 'd':
	case 'i':
		return (print_int(args));
	default:
		_putchar('%');
		_putchar(spec);
		return (2);
	}
}

/**
 * _printf - produces output according to a format
 * @format: character string with zero or more directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			count += _putchar(format[i]);
			i++;
			continue;
		}
		if (format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}
		count += handle_spec(format[i + 1], &args);
		i += 2;
	}
	va_end(args);
	return (count);
}
