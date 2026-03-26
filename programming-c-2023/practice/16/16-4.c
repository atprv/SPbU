#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int a, b, c, res;
	printf("¬ведите 3 целых числа: "); scanf_s("%d%d%d", &a, &b, &c);
	res = a&b | a&c | b&c;
	printf("–езультат: %d\n", res);
	return EXIT_SUCCESS;
}