#include <stdio.h>
#include "main.h"

/**
 * print_to_98 - print natural number starting from n to 98
 *
 * @n: number to start with
 */
void print_to_98(int n)
{
	if (n < 98)
	{
		while (n != 98)
		{
			printf("%d, ", n);
			n++;
		}
		printf("%d\n", 98);
	}
	else if (n > 98)
	{
		while (n != 98)
		{
			printf("%d, ", n);
			n--;
		}
		printf("%d\n", 98);

	}
	else
		printf("%d\n", 98);
}
