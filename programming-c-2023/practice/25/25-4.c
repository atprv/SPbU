#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#define N 8

int main()
{
	setlocale(LC_ALL, "Russian");
	int A[N][N] = { 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0};
	int count_r = 0, count_c = 0, count_md1 = 0, count_md2 = 0, count_sd1 = 0, count_sd2 = 0;
	for (int i = 0; i < N; i++)
	{
		count_r = 0; count_c = 0;
		for (int j = 0; j < N; j++)
		{
			if (A[i][j] == 1)
				count_r++;
			if (A[j][i] == 1)
				count_c++;
			if (count_r >= 2 || count_c >= 2)
				goto yes;
		}
	}
	for (int d = 0; d < N; d++)
	{
		count_md1 = 0; count_md2 = 0;
		for (int k = 0; k < N-d; k++)
		{
			if (A[k][d+k] == 1)
				count_md1++;
			if (A[d+k][k] == 1)
				count_md2++;
			if (count_md1 >= 2 || count_md2 >= 2)
				goto yes;
		}
	}
	for (int s = 0; s < N; s++)
	{
		count_sd1 = 0; count_sd2 = 0;
		for (int k = 0; k < s+1; k++)
		{
			if (A[k][s-k] == 1)
				count_sd1++;
			if (A[N-1-s+k][N-1-k] == 1)
				count_sd2++;
			if (count_sd1 >= 2 || count_sd2 >= 2)
				goto yes;
		}
	}
	
	printf("Не найдутся два ферзя, бьющие друг друга.");
	return 0;

yes:
	printf("Найдутся два ферзя, бьющие друг друга.");
	return 0;
}
