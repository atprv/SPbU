#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float x;
	int n=0;
	printf("Введите вещественное число: "); scanf_s("%f", &x);
	
check:
	if (fabs(x) <= 0.25) goto answer;
	else goto sinus;

sinus:
	x = sin(x);
	goto count_n;

count_n:
	n++;
	goto check;
	
answer:
	printf("Результат %d", n);
	goto exit;

exit:
	return 0;
}