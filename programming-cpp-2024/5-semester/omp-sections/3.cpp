#include <cstdlib>
#include <iostream>
#include <omp.h>

using namespace std;

const int N = 10000, M = 10000;
double A[N][M];
double X[M];
double res_seq[N];
double res_par[N];

int main()
{
	for (int i = 0; i < N; ++i) 
	{
		for (int j = 0; j < M; ++j) 
			A[i][j] = i * 10 + j;

		res_seq[i] = 0;
		res_par[i] = 0;
	}

	for (int i = 0; i < M; ++i)
		X[i] = i;

	//sequential
	double t = omp_get_wtime();

	for (int i = 0; i < N; ++i) 
	{
		for (int j = 0; j < M; ++j) 
			res_seq[i] += A[i][j] * X[j];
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
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 1; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 2; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 3; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 4; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 5; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 6; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 7; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 8; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 9; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 10; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
#pragma omp section
		{
			for (int i = 11; i < N; i += 12)
			{
				for (int j = 0; j < M; ++j)
					res_par[i] += A[i][j] * X[j];
			}
		}
	}

	cout << "Time (parallel): " << omp_get_wtime() - t << endl;
}
