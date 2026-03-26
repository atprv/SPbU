#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

double change(double* t1, double* t2, double* t3)
{
	double m1 = *t1, m2 = *t2, m3 = *t3;
	*t1 = (m2+m3)/2;
	*t2 = (m1+m3)/2;
	*t3 = (m1+m2)/2;
}

int main()
{
	setlocale(LC_ALL, "Russian");
	double n1, n2, n3;
	printf("¬ведите три вещественных числа: "); scanf_s("%lf %lf %lf", &n1, &n2, &n3);
	change(&n1, &n2, &n3);
	printf("–езультат: %lf %lf %lf\n", n1, n2, n3);
	return EXIT_SUCCESS;
}