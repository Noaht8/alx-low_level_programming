#include "main.h"

/**
 * _abs - return absolute value
 *
 * @n: num to compute absoulte value on
 *
 * Return: the absolute value of n
 */
int _abs(int n)
{
	if (n >= 0)
	{
		return (n);
	}
	n = n * -1;
	return (n);
}

