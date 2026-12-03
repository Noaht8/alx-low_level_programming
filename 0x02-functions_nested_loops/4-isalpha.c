#include "main.h"

/**
 * _isalpha - checks if alphabet
 *
 * @c: the parameter to check
 *
 * Return: 1 if alphabet else 0 if not
 */
int _isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

