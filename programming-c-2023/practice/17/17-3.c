#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	printf("¬ведите целое число: "); scanf_s("%d", &n);
	printf("–езультат = %d\n", n%2==0? 1 : -1);
	return EXIT_SUCCESS;
}