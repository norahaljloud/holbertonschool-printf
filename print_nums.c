#include "main.h"

/**
 * print_unsigned_num - Recursively prints an unsigned integer
 * @n: Unsigned integer to print
 *
 * Return: Number of digits printed
 */
static int print_unsigned_num(unsigned int n)
{
	int count = 0;

	if (n / 10)
	{
		count = print_unsigned_num(n / 10);
		if (count < 0)
			return (-1);
	}

	if (_putchar((n % 10) + '0') != 1)
		return (-1);

	return (count + 1);
}

/**
 * print_int - Prints a signed integer (%d and %i)
 * @args: List of variadic arguments
 *
 * Return: Number of characters printed
 */
int print_int(va_list *args)
{
	int n = va_arg(*args, int);
	unsigned int num;
	int count = 0, digits;

	if (n < 0)
	{
		if (_putchar('-') != 1)
			return (-1);
		count++;
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	digits = print_unsigned_num(num);
	if (digits < 0)
		return (-1);
	return (count + digits);
}
