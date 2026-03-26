#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float x1, x2, x3, y1, y2, y3, k1, k2, k3, cur;
	printf("Введите длины сторон первого треугольника: "); scanf_s("%f%f%f", &x1, &x2, &x3);
	printf("Введите длины сторон второго треугольника: "); scanf_s("%f%f%f", &y1, &y2, &y3);
	
	if (x1 < x2)
	{
		cur = x1;
		x1 = x2;
		x2 = cur;
	}
	if (x2 < x3)
	{
		cur = x2;
		x2 = x3;
		x3 = cur;
	}
	if (x1 < x2)
	{
		cur = x1;
		x1 = x2;
		x2 = cur;
	}

	if (y1 < y2)
	{
		cur = y1;
		y1 = y2;
		y2 = cur;
	}
	if (y2 < y3)
	{
		cur = y2;
		y2 = y3;
		y3 = cur;
	}
	if (y1 < y2)
	{
		cur = y1;
		y1 = y2;
		y2 = cur;
	}
	
	
	k1 = x1 / y1;
	k2 = x2 / y2;
	k3 = x3 / y3;

	if ((fabs(k1 - k2) <= 1e-5) && (fabs(k1 - k3) <= 1e-5) && (fabs(k2 - k3) <= 1e-5))
		printf("Да");
	else
		printf("Нет");

	return EXIT_SUCCESS;
}