#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{	
	setlocale(LC_ALL, "Russian");
	float a, b, c;
	printf("Введите три вещественных числа: "); scanf_s("%f%f%f", &a, &b, &c);
	printf("Минимум = %f\n", a>=b? (b>=c? c : b) : (c>=a? a : c));
	return EXIT_SUCCESS;
}