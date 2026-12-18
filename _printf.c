#include "main.h"

/**
 * get_spec_func - Selects the right function for a format specifier
 * @s: Specifier character passed after '%'
 *
 * Return: Pointer to matching handler function, or NULL if not found
 */
static int (*get_spec_func(char s))(va_list *)
{
	spec_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};
	int i = 0;

	while (specs[i].spec != '\0')
	{
		if (specs[i].spec == s)
			return (specs[i].f);
		i++;
	}
	return (NULL);
}

/**
 * _printf - Produces output according to a format
 * @format: Character string containing text and format directives
 *
 * Return: Number of characters printed (excluding null byte), or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0, result;
	int (*func)(va_list *);

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
				goto error;
			func = get_spec_func(format[i]);
			if (func != NULL)
				result = func(&args);
			else
			{
				result = _putchar('%');
				if (result != 1)
					goto error;
				count++;
				result = _putchar(format[i]);
			}
		}
		else
			result = _putchar(format[i]);
		if (result < 0)
			goto error;
		count += result;
		i++;
	}
	va_end(args);
	return (count);

error:
	va_end(args);
	return (-1);
}
