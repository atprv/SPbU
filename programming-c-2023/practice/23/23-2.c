#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int i = 1;
	float e = 1, x, summand = 1;
	printf("Введите вещественное число: "); scanf_s("%f", &x);
	while (summand > 1e-5)
	{
		summand = summand * x / i;
		e += summand;
		i += 1;
	}
	printf("Результат: %lf", e);
}