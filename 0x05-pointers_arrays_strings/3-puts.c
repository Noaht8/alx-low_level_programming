#include "main.h"

/**
 * _puts - functions that print to stdout
 *
 * @str: parameter to print
 */
void _puts(char *str)
{
	int i;

	for (i = 0; str[i] != '\0'; i++)
	{
		_putchar(str[i]);
	}
	_putchar('\0');
	_putchar('\n');
}
