#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int n, i, a, b, res;
	printf("¬ведите целое положительное число: "); scanf_s("%d", &n);
	printf("¬ведите номера бита, который необходимо вычеркнуть: "); scanf_s("%d", &i);
	a = (n >>(i+1))<<i;
	b = n & (1<<i-1);
	res = a|b;
	printf("–езультат: %d\n", res);
	return EXIT_SUCCESS;
}