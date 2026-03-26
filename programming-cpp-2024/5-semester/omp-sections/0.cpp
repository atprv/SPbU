#include <cmath>
#include <cstdlib>
#include <iostream>
#include <omp.h>

using namespace std;

const double Pi = 3.1415926535;
const int N = 100000000;

double sin_table[N];

int main()
{
	//sequential
	double t = omp_get_wtime();

	for (int i = 0; i < N; ++i) 
		sin_table[i] = sin(i * Pi / (2.0 * N));
	
	cout << "Time (sequential): " << omp_get_wtime() - t << endl;

	//parallel
	t = omp_get_wtime();

#pragma omp parallel sections
	{
#pragma omp section
		{
			for (int i = 0; i < N/12; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = N/12; i < N/6; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = N/6; i < N/4; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = N/4; i < N/3; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = N/3; i < 5*N/12; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = 5*N/12; i < N/2; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = N/2; i < 7*N/12; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = 7*N/12; i < 2*N/3; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = 2*N/3; i < 3*N/4; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = 3*N/4; i < 5*N/6; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = 5*N/6; i < 11*N/12; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
#pragma omp section
		{
			for (int i = 11*N/12; i < N; ++i)
				sin_table[i] = sin(i * Pi / (2.0 * N));
		}
	}	
	
	cout << "Time (parallel): " << omp_get_wtime() - t << endl;
	return EXIT_SUCCESS;
}