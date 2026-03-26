#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int f(int m)
{
	static int x1=0, x2=0, x3=0;
	x1 = x2; x2 = x3; x3 = m;
	return x1 + x2 + x3;
}

int main()
{
	setlocale(LC_ALL, "Russian");
	int a;
	for (int i = 0; i < 10; i++)
	{
		printf("¬ведите число: "); scanf_s("%d", &a);
		printf("%d\n", f(a));
	}
	return EXIT_SUCCESS;
}