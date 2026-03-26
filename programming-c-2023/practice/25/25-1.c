#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define N 50


int main()
{
	setlocale(LC_ALL, "Russian");
	int A[N];
	for (int m = 0; m < N; ++m) A[m] = rand()%21;
	for (int j = 0; j < 20; j++)
	{
		for (int i = 0; i < N; i++)
		{
			if (A[i] + j >= 20)
				printf("*  ");
			else
				printf("   ");
		}
		printf("\n");
	}
	for (int k = 0; k < N; k++)
	{
		printf("%2d ", A[k]);
	}
	return 0;
}