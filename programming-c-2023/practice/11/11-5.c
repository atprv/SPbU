#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	printf("Введите оценку: "); scanf_s("%d", &n);
	printf("Разряд, соответствующий оценке: %c\n", 'A'+9-n/10);
	return EXIT_SUCCESS;
}