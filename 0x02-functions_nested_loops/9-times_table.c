#include "main.h"

/**
 * times_table - prints the times table of 9
 */
void times_table(void)
{
	int i, j, k;

	for (i = 0; i <= 9; i++)
	{
		for (j = 0; j <= 9; j++)
		{
			k = i * j;
			if (k > 9)
			{
				_putchar((k / 10) + '0');
				_putchar((k % 10) + '0');
				if (j != 9)
				{
					_putchar(',');
					_putchar(' ');
				}
				else
					_putchar('\n');
			}
			else
			{
				_putchar(k + '0');
				if (j != 9)
				{
					_putchar(',');
					_putchar(' ');
					if (i * (j + 1) <= 9)
						_putchar(' ');
				}
				else
					_putchar('\n');
			}
			if (k == 81)
			{
				break;
			}
		}
	}
}

