#include "main.h"

/**
 * print_last_digit - prints the last digit
 *
 * @n: number to evaluate
 *
 * Return: the last digit
 */
int print_last_digit(int n)
{
	int last;

	if (n == -2147483648)
		n = 8;

	if (n < 0)
		n = n * -1;
	last = n % 10;
	_putchar(last + '0');
	return (last);
}

