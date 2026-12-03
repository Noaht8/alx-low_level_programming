#include <stdio.h>

/**
 * main - Print the sum of even nums in Fibonacci Series
 *
 * Return: 0
 */
int main(void)
{
	int i;
	int temp;
	int a = 1;
	int b = 2;
	int sum = 0;

	for (i = 0; i < 50; i++)
	{
		temp = a + b;
		a = b;
		b = temp;
		if (a % 2 == 0)
			sum += a;
		if (a > 4000000)
		{
			printf("%d\n", sum);
			break;
		}
	}

	return (0);
}

