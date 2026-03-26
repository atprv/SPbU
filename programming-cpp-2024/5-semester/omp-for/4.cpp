#include <cstdlib>
#include <iostream>
#include <omp.h>

using namespace std;

const int N = 1000;
double A[N][N];
double B[N][N];
double res_seq[N][N];
double res_par[N][N];

int main()
{
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N; ++j)
		{
			A[i][j] = i * 2 + j;
			B[i][j] = i + j * 2;
			res_seq[i][j] = 0;
			res_par[i][j] = 0;
		}
	}

	//sequential
	double t = omp_get_wtime();

	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N; ++j)
		{
			for (int k = 0; k < N; ++k)
				res_seq[i][j] += A[i][k] * B[k][j];
		}
	}

	cout << "Time (sequential): " << omp_get_wtime() - t << endl;

	//parallel
	t = omp_get_wtime();

#pragma omp parallel for schedule(static)
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N; ++j)
		{
			for (int k = 0; k < N; ++k)
				res_par[i][j] += A[i][k] * B[k][j];
		}
	}

	cout << "Time (parallel): " << omp_get_wtime() - t << endl;
}
