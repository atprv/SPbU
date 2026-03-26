#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int n, x, y, a, b, res;
	printf("¬ведите целое положительное число: "); scanf_s("%d", &n);
	printf("¬ведите номера битов, которые необходимо помен€ть местами: "); scanf_s("%d %d", &x, &y);
	a = (n >> x) & 1; 
	b = (n >> y) & 1;
	res = n ^ ((a^b) << y) ^ ((a^b) << x);
	printf("–езультат: %d\n", res);
	return EXIT_SUCCESS;
}