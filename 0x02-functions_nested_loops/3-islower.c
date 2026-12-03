#include "main.h"

/**
 * _islower - check if lowercase
 *
 * @c: the parameter to check
 *
 *Return: 1 if lowercase else 0 if not
 */
int _islower(int c)
{
	int a = 97;
	int z = 122;

	if (a <= c && c <= z)
	{
		return (1);
	}
	return (0);
}
