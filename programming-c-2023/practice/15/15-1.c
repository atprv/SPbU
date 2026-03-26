#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float a, b, c;
	printf("¬ведите длины трех отрезков: "); scanf_s("%f %f %f", &a, &b, &c);
	printf("%d\n", a+b>c && a+c>b && b+c>a);
	return EXIT_SUCCESS;
}