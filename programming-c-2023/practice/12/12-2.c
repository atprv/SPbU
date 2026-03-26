#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float m, n, p, c, s;
	printf("Введите длины сторон треугольника: "); scanf_s("%f %f %f", &m, &n, &p);
	c = (m*m + n*n - p*p)/(2*m*n);
	s = sqrt(1-c*c);
	printf("Площадь треугольника: %f\n", 0.5*m*n*s);
	return EXIT_SUCCESS;
}