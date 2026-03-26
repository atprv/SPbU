#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	double a = 0, b = 0, c = 0;
	printf("a = "); scanf_s("%lf", &a);
	printf("b = "); scanf_s("%lf", &b);
	printf("c = "); scanf_s("%lf", &c);
	printf("Результат = %f\n",
		((a*b + 7*c)*(a*b + 7*c)*(a*b + 7*c) - (a*a + b*b + c*c)) / (b - a*c - a*(b + c)));
	return EXIT_SUCCESS;

}
