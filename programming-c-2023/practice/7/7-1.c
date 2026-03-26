#include <stdio.h>
#include <stdlib.h>
#include <locale.h> 
/*
 Узнать, сколько ячеек занимают значения типов 
 _Bool, char, short int, int, long int, 
 long long int, float, double,
long double.
*/ 
int main()
{
	setlocale(LC_ALL, "Russian");
	printf("Размер значения типа _Bool равен %d байтов.\n", sizeof(_Bool));
	printf("Размер значения типа char равен %d байтов.\n", sizeof(char));
	printf("Размер значения типа short int равен %d байтов.\n", sizeof(short int));
	printf("Размер значения типа int равен %d байтов.\n", sizeof(int));
	printf("Размер значения типа long int равен %d байтов.\n", sizeof(long int));
	printf("Размер значения типа long long int равен %d байтов.\n", sizeof(long long int));
	printf("Размер значения типа float равен %d байтов.\n", sizeof(float));
	printf("Размер значения типа double равен %d байтов.\n", sizeof(double));
	printf("Размер значения типа long double равен %d байтов.\n", sizeof(long double));
	return EXIT_SUCCESS;
}