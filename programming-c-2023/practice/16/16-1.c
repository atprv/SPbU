#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	printf("¬ведите целое число: "); scanf_s("%d", &n);
	printf("–езультат: %d\n", 1<<n);
	return EXIT_SUCCESS;
}