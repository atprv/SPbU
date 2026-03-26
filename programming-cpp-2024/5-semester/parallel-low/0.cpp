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

#pragma omp parallel
	{
		int id = omp_get_thread_num();
		int n = omp_get_num_threads();
		int s1 = id < N % n ? id : 0;
		int s2 = id < N % n ? 1 : 0;
		int b = id * (N / n) + s1;
		int e = b + N / n + s2;

		for (int i = b; i < e; ++i)
			sin_table[i] = sin(i * Pi / (2.0 * N));
	}

	cout << "Time (parallel): " << omp_get_wtime() - t << endl;
	return EXIT_SUCCESS;
}