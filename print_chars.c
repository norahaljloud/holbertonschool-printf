#include "main.h"

/**
 * _putchar - Writes a single character to stdout
 * @c: The character to print
 *
 * Return: 1 on success, -1 on error
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_char - Prints a character argument
 * @args: List of variadic arguments
 *
 * Return: 1 (number of characters printed)
 */
int print_char(va_list *args)
{
	char c = va_arg(*args, int);

	return (_putchar(c));
}

/**
 * print_string - Prints a string argument
 * @args: List of variadic arguments
 *
 * Return: Number of characters printed
 */
int print_string(va_list *args)
{
	char *str = va_arg(*args, char *);
	int i = 0;

	if (str == NULL)
		str = "(null)";

	while (str[i] != '\0')
	{
		if (_putchar(str[i]) != 1)
			return (-1);
		i++;
	}
	return (i);
}

/**
 * print_percent - Prints a literal percent sign
 * @args: Unused variadic argument list
 *
 * Return: 1
 */
int print_percent(va_list *args)
{
	(void)args;
	return (_putchar('%'));
}
