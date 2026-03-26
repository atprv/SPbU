#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int change(int n)
{
	int count = 0;
	while (n != 1)
	{
		if (n%2 == 0)
		{
			n /= 2;
		}
		else
		{
			n = 3*n + 1;
		}
		count++;
	}
	return count;
}

int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	printf("¬ведите целое число: "); scanf_s("%d", &n);
	printf("„исло замен, привод€щих к 1: %d\n", change(n));
	return EXIT_SUCCESS;
}