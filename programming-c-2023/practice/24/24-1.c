#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float a, b, c, d;

	printf("Введите коэффициенты: "); scanf_s("%f %f %f", &a, &b, &c);
	goto check_a;

check_a:
	if (fabs(a)<=1e-5) goto check_b;
	else goto discriminant;

check_b:
	if (fabs(b)<=1e-5) goto check_c;
	else goto answer_one_without_a;

check_c:
	if (fabs(c) <= 1e-5) goto answer_infinite;
	else goto answer_empty;

discriminant:
	d = b*b - 4*a*c;
	goto comparison_1;

comparison_1:
	if (d > 0) goto answer_two;
	else goto comparison_2;
	
comparison_2:
	if (fabs(d) <= 1e-5) goto answer_one_without_c;
	else goto answer_empty;

answer_one_without_a:
	printf("1 корень: %f", -c/b);
	goto exit;

answer_one_without_c:
	printf("1 корень: %f", -b/(2*a));
	goto exit;

answer_two:
	printf("2 корня: %f, %f", (-b+sqrt(d))/(2*a), (-b-sqrt(d))/(2*a));
	goto exit;
	
answer_empty:
	printf("Корней нет.");
	goto exit;

answer_infinite:
	printf("Бесконечное множество решений.");
	goto exit;

exit:
	return 0;
}