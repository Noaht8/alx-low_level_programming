#include "main.h"
#include "string.h"

/**
 * print_rev - print a string in reverse
 *
 * @s: string parameter to reverse
 */
void print_rev(char *s)
{
	size_t length = strlen(s);

	while (length > 0)
	{
		_putchar(s[length - 1]);
		length--;
	}
	_putchar('\n');
}
