#include "main.h"

/**
 * print_times_table - prints the times table of 9
 *
 * @n: to print n time table
 */
void print_times_table(int n)
{
	int i, j, k;

	if (n > 15 || n < 0)
		return;
	for (i = 0; i <= n; i++)
	{
		for (j = 0; j <= n; j++)
		{
			k = i * j;
			if (k > 99)
			{
				_putchar((k / 100) + '0');
				_putchar((k / 10 % 10) + '0');
				_putchar((k % 10) + '0');
				if (j != n)
				{
					_putchar(',');
					_putchar(' ');
				}
				else
					_putchar('\n');
			}
			else if (k > 9)
			{
				_putchar((k / 10) + '0');
				_putchar((k % 10) + '0');
				if (j != n)
				{
					_putchar(',');
					_putchar(' ');
					if (i * (j + 1) <= 99)
						_putchar(' ');
				}
				else
					_putchar('\n');
			}
			else
			{
				_putchar(k + '0');
				if (j != n)
				{
					_putchar(',');
					_putchar(' ');
					if (i * (j + 1) <= 99)
						_putchar(' ');
					if (i * (j + 1) <= 9)
						_putchar(' ');
				}
				else
					_putchar('\n');
			}
			if (k == (n * n))
				break;
		}
	}
}

