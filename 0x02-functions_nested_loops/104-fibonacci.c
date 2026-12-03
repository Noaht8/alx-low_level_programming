#include <stdio.h>

/**
 * main - Print Fibonacci Series
 *
 * Return: 0
 */
int main(void)
{
	int i;
	unsigned long temp;
	unsigned long a = 1;
	unsigned long b = 2;

	for (i = 0; i < 98; i++)
	{
		printf("%lu, ", a);
		temp = a + b;
		a = b;
		b = temp;
		if (i == 97)
		{
			printf("%lu\n", a);
			break;
		}
	}

	return (0);
}

