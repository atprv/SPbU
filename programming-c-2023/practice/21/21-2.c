#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float x1, x2, x3, x4, y1, y2, y3, y4, S, S1, S2, S3;
	printf("Введите координаты первой точки: "); scanf_s("%f%f", &x1, &y1);
	printf("Введите координаты второй точки: "); scanf_s("%f%f", &x2, &y2);
	printf("Введите координаты третьей точки: "); scanf_s("%f%f", &x3, &y3);
	printf("Введите координаты четвертой точки: "); scanf_s("%f%f", &x4, &y4);
	S = 0.5*(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2));
	S1 = 0.5*(x1*(y2-y4)+x2*(y4-y1)+x4*(y1-y2));
	S2 = 0.5*(x2*(y3-y4)+x3*(y4-y2)+x4*(y2-y3));
	S3 = 0.5*(x1*(y3-y4)+x3*(y4-y1)+x4*(y1-y3));
	if (fabs(S-(S1+S2+S3)) <= 1e-5)
		printf("Да");
	else
		printf("Нет");
	return EXIT_SUCCESS;
}