#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	printf("Введите целое число: "); scanf_s("%d", &n);
	printf("Производная ф-ии cos x = %s\n", n%4==0? "cos x" : n%4==1? "-sin x" : n%4==2? "-cos x" : "sin x");
	return EXIT_SUCCESS;
}