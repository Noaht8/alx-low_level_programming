#include <stdio.h>

/**
 * main - finds and prints the largest prime factor of the number 612852475143
 * Return: 0
 */
int main(void)
{
	long num = 612852475143;
	long div = 2;
	long prime = 0;

	while (div * div <= num)
	{
		if (num % div == 0)
		{
			num = num / div;
			if (div > prime)
				prime = div;
		}
		else
			div++;
	}

	printf("%ld\n", prime);
	return (0);
}
