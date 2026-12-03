#include <stdio.h>

/**
 * main - Print Fibonacci Series
 *
 * Return: 0
 */
int main(void)
{
	int i;
	long temp;
	long a = 1;
	long b = 2;

	for (i = 0; i < 50; i++)
	{
		printf("%ld, ", a);
		temp = a + b;
		a = b;
		b = temp;
		if (i == 48)
		{
			printf("%ld\n", temp);
			break;
		}
	}

	return (0);
}

