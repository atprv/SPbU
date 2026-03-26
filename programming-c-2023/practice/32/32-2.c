#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int f(int n)
{
	static int x_new = 0, x_old;
	x_old = x_new;
	x_new = n;
	return x_old;
}

int main()
{
	setlocale(LC_ALL, "Russian");
	int a;
	for (int i = 0; i < 5; i++)
	{
		printf("¬ведите число: "); scanf_s("%d", &a);
		printf("%d\n", f(a));
	}
	return EXIT_SUCCESS;
}