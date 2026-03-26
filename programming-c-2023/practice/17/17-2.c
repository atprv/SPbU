#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float a, b, c, d;
	printf("Введите коэффициенты квадратного уравнения: "); scanf_s("%f%f%f", &a, &b, &c);
	d = b*b - 4*a*c;
	printf("Кол-во вещественных корней = %d\n", d>0? 2 : (d==0? 1 : 0));
	return EXIT_SUCCESS;
}