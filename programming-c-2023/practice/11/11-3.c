#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int b;
	printf("Число коробок, которое необходимо увезти: "); scanf_s("%d", &b);
	printf("Минимальное достаточное число грузовиков равно %d\n", (b+31)/32);
	return EXIT_SUCCESS;
}