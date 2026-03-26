#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

double change(double *t1, double *t2, double *t3)
{
	double n;
	n = *t1;
	*t1 = n * n;
	*t2 = *t1 * n;
	*t3 = *t2 * n;
}

int main()
{
	setlocale(LC_ALL, "Russian");
	double n1, n2, n3;
	printf("¬ведите вещественное число: "); scanf_s("%lf", &n1);
	n2 = n1; n3 = n1;
	change(&n1, &n2, &n3);
	printf(" вадрат, куб и четвертую степень параметра равны %lf %lf %lf\n", n1, n2, n3);
	return EXIT_SUCCESS;
}