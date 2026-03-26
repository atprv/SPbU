#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float x1, x2, y1, y2, k, b;
	printf("Введите координаты первой точки: "); scanf_s("%f %f", &x1, &y1);
	printf("Введите координаты второй точки: "); scanf_s("%f %f", &x2, &y2);
	k = (y2 - y1) / (x2 - x1);
	b = y1 - k * x1;
	printf("Прямая вида y=k*x+b, проходящая через заданные точки, имеет коэффициенты k=%f и b=%f\n", k, b);
	return EXIT_SUCCESS;
}
