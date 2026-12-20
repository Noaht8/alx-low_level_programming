#include "main.h"
#include "stdio.h"

/**
 * rev_string - reverse a string
 *
 * @s: string parameter to reverse
 */
void rev_string(char *s)
{
	int i;
	int j = 0;
	int k = 0;
	char rev[255];

	if (s == NULL)
		return;

	for (i = 0; s[i] != '\0'; i++)
	{
	}

	while (i > 0)
	{
		rev[j] = s[i - 1];
		i--;
		j++;
	}
	rev[j] = '\0';

	for (k = 0; rev[k] != '\0'; k++)
	{
		*(s + k) = rev[k];
	}

	*(s + k) = '\0';
}
