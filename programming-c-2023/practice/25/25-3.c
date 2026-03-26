#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define N 5

int main()
{
	setlocale(LC_ALL, "Russian");
	double A1[N][N] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 1, 2, 3, 4, 5}, A2[N][N], A3[N][N], A4[N][N], A5[N][N], A6[N][N];
	double a0, a1, a2, a3, a4, a5, a6, AX[N][N];
	double x;
	/*
	for (int l = 0; l < N; m++)
	{
	scanf_s("%f %f %f %f %f", &A1[l][0], &A1[l][1], &A1[l][2], &A1[l][3], &A1[l][4]);
	}
	*/
	printf("Введите коэффициенты многочлена: "); scanf_s("%lf %lf %lf %lf %lf %lf %lf", &a0, &a1, &a2, &a3, &a4, &a5, &a6);
	
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			if (i == j)
				AX[i][j] = a0;
			else
				AX[i][j] = 0;
			AX[i][j] += a1*A1[i][j];
		}
	}

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			x = 0;
			for (int k = 0; k < N; k++)
			{
				x += A1[i][k]*A1[k][j];
			}
			A2[i][j] = x;
			AX[i][j] += a2*A2[i][j];
		}
	}

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			x = 0;
			for (int k = 0; k < N; k++)
			{
				x += A2[i][k]*A1[k][j];
			}
			A3[i][j] = x;
			AX[i][j] += a3*A3[i][j];
		}
	}
	
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			x = 0;
			for (int k = 0; k < N; k++)
			{
				x += A3[i][k]*A1[k][j];
			}
			A4[i][j] = x;
			AX[i][j] += a4*A4[i][j];
		}
	}
	
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			x = 0;
			for (int k = 0; k < N; k++)
			{
				x += A4[i][k]*A1[k][j];
			}
			A5[i][j] = x;
			AX[i][j] += a5*A5[i][j];
		}
	}
	
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			x = 0;
			for (int k = 0; k < N; k++)
			{
				x += A5[i][k]*A1[k][j];
			}
			A6[i][j] = x;
			AX[i][j] += a6*A6[i][j];
		}
	}
	
	printf("Значение многочлена от квадратной матрицы: \n");
	for (int d = 0; d < N; d++)
		printf("%lf %lf %lf %lf %lf \n", AX[d][0], AX[d][1], AX[d][2], AX[d][3], AX[d][4]);
	return 0;
}