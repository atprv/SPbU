#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

float area(float x1, float y1, float x2, float y2, float x3, float y3)
{
	return 0.5*(x1*(y2-y3) + x2*(y3-y1) + x3*(y1-y2));
}

int main()
{
	setlocale(LC_ALL, "Russian");
	float x1, x2, x3, y1, y2, y3;
	printf("¬ведите координаты первой точки: "); scanf_s("%f %f", &x1, &y1);
	printf("¬ведите координаты второй точки: "); scanf_s("%f %f", &x2, &y2);
	printf("¬ведите координаты третьей точки: "); scanf_s("%f %f", &x3, &y3);
	printf("ѕлощадь треугольника равна %f\n", area(x1, y1, x2, y2, x3, y3));
	return EXIT_SUCCESS;
}