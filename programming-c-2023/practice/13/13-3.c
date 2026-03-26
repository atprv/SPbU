#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	printf("¬ведите целое дес€тичное число: "); scanf_s("%d", &n);
	printf("„исло %d в дес€тичной - это число %o в восьмеричной.", n, n);
	return EXIT_SUCCESS;
}