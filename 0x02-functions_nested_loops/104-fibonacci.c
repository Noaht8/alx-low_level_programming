#include <stdio.h>

/**
 * main - Prints the first 98 Fibonacci numbers without overflow
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	unsigned long i;
	unsigned long a = 1;
	unsigned long b = 2;
	unsigned long l = 1000000000;
	unsigned long a1, a2, b1, b2;
	unsigned long temp1, temp2;

	printf("%lu", a);

	for (i = 1; i < 91; i++)
	{
		printf(", %lu", b);
		b += a;
		a = b - a;
	}

	a1 = a / l;
	a2 = a % l;
	b1 = b / l;
	b2 = b % l;

	for (i = 92; i < 99; i++)
	{
		printf(", %lu%09lu", b1, b2);
		temp1 = a1 + b1;
		temp2 = a2 + b2;
		if (temp2 >= l)
		{
			temp1 += 1;
			temp2 -= l;
		}
		a1 = b1;
		a2 = b2;
		b1 = temp1;
		b2 = temp2;
	}
	printf("\n");
	return (0);
}

