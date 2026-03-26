#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	double x1, x2, x;
	printf("Введите число: "); scanf_s("%lf", &x1);
	printf("Введите число: "); scanf_s("%lf", &x2);

	if (x2 > x1)
	{
		x = x1;
		x1 = x2;
		x2 = x;
	}
	
	for (int i = 3; i <= 10; i++)
	{
		printf("Введите число: "); scanf_s("%lf", &x);
		if (x > x1)
		{
			x2 = x1;
			x1 = x;
		}
		else if (x > x2)
			x2 = x;
	}
	printf("Наибольшее число равно %lf\n", x1);
	printf("Следующее по величине число равно %lf", x2);
}
