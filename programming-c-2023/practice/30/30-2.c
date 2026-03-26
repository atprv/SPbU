#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

double change(double *t1, double *t2, double *t3)
{
	double n = *t1;
	*t1 = *t2;
	*t2 = *t3;
	*t3 = n;
}

int main()
{
	setlocale(LC_ALL, "Russian");
	double n1, n2, n3;
	printf("¬ведите три вещественных числа: "); scanf_s("%lf %lf %lf", &n1, &n2, &n3);
	for (int i = 0; i < 5; i++)
	{
		change(&n1, &n2, &n3);
		printf("%lf %lf %lf\n", n1, n2, n3);
	}
	return EXIT_SUCCESS;
}