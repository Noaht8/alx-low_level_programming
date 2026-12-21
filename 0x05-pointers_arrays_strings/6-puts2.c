#include "main.h"

/**
 * puts2 - print every other chars of a string
 *
 * @str: string parameter
 */
void puts2(char *str)
{
	int i;
	int length = 0;

	while (str[length] != '\0')
		length++;

	for (i = 0; i < length; i += 2)
	{
		_putchar(str[i]);
	}
	_putchar('\n');
}
