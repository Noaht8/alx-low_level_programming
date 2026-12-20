#include "main.h"

/**
 * print_rev - print a string in reverse
 *
 * @s: string parameter to reverse
 */
void print_rev(char *s)
{
	int length;
	int i;

	for (i = 0; s[i] != '\0'; i++)
	{
		length++;
	}


	while (length > 0)
	{
		_putchar(s[length - 1]);
		length--;
	}
	_putchar('\n');
}
