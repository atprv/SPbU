#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float num; 
	char fl;
	char sl;
	printf("Введите вещественное число и первую букву единицы измерения: "); scanf_s("%f", &num); scanf_s(" %c", &fl, 1);
	printf("Введите первую букву единицы измерения, в которую необходимо перевести число: "); scanf_s(" %c", &sl, 1);
	switch (fl)
	{
	case 'k':
		num *= 1000;
		break;
	case 'c':
		num *= 100000;
		break;
	case 't':
		num *= 1000000;
		break;
	}

	switch (sl)
	{
	case 'g':
		printf("Результат: %f %c", num, sl);
		break;
	case 'k':
		printf("Результат: %f %c", num/1000, sl);
		break;
	case 'c':
		printf("Результат: %f %c", num/100000, sl);
		break;
	case 't':
		printf("Результат: %f %c", num/1000000, sl);
		break;
	}

	return EXIT_SUCCESS;
}

