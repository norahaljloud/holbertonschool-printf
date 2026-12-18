#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

/**
 * struct spec - Maps a format specifier character to its print function
 * @spec: The format specifier character
 * @f: Pointer to the handler function
 */
typedef struct spec
{
	char spec;
	int (*f)(va_list *);
} spec_t;

int _putchar(char c);
int _printf(const char *format, ...);
int print_char(va_list *args);
int print_string(va_list *args);
int print_percent(va_list *args);
int print_int(va_list *args);

#endif /* MAIN_H */

