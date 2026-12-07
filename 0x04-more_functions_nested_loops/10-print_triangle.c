#include "main.h"

/**
 * print_triangle - prints a triangle
 *
 * @size: the size of the traingle
 */
void print_triangle(int size)
{
	int i, j, k;

	if (size <= 0)
	{
		_putchar('\n');
		return;
	}

	for (i = 0; i < size; i++)
	{
		for (j = size; j > i + 1; j--)
			_putchar(' ');
		for (k = 0; k <= i; k++)
			_putchar('#');

		_putchar('\n');
	}
}
