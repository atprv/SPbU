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

#pragma omp parallel for schedule(static)
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < M; ++j)
			res_par[i] += A[i][j] * X[j];
	}


	cout << "Time (parallel): " << omp_get_wtime() - t << endl;
}
