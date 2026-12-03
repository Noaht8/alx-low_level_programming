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

	last = n % 10;
	_putchar(last + '0');
	return (last);
}

