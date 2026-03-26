#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#define N 15
#define M 2


int main()
{
	setlocale(LC_ALL, "Russian");
	float A[N][M] = {{1, 2}, {3, 4}, {5, 6}, {7, 8}, {0, 1}, {1, 2}, {3, 4}, {5, 6}, {7, 8}, {0, 1}, {1, 2}, {3, 4}, {5, 6}, {7, 8}, {0, 1}};
	float maximum = 0, dist = 0;
	for (int i = 0; i < N-1; i++)
	{
		for (int j = i+1; j < N; j++)
		{
			dist = (A[j][0]-A[i][0])*(A[j][0]-A[i][0]) + (A[j][1]-A[i][1])*(A[j][1]-A[i][1]);
			if (dist > maximum)
				maximum = dist;
		}
	}
	printf("Диаметр множества точек равен %f", sqrt(dist));
	return 0;
}