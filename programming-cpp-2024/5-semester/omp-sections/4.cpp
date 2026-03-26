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

#pragma omp parallel sections
	{
#pragma omp section
		{
			for (int i = 0; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 1; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 2; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 3; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 4; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 5; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 6; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 7; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 8; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 9; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 10; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
#pragma omp section
		{
			for (int i = 11; i < N; i += 12)
			{
				for (int j = 0; j < N; ++j)
				{
					for (int k = 0; k < N; ++k)
						res_par[i][j] += A[i][k] * B[k][j];
				}
			}
		}
	}

	cout << "Time (parallel): " << omp_get_wtime() - t << endl;
}
