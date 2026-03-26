#include <cstdlib>
#include <iostream>
#include <omp.h>

using namespace std;

int main()
{
	for (int n = 1000; n < 10000000000; n *= 10)
	{
		cout << "n = " << n << ":" << endl;

		//sequential
		double t = omp_get_wtime();

		double integral = 0.0;

		for (int i = 1; i <= n; ++i)
		{
			integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
		}
		double Pi = 4.0 / n * integral;
		cout << "Pi = " << Pi << endl;

		cout << "Time (sequential): " << omp_get_wtime() - t << endl;

		//parallel
		t = omp_get_wtime();

		integral = 0.0; Pi = 0.0;

#pragma omp parallel for schedule(static) reduction(+: integral)
		for (int i = 1; i <= n; ++i)
			integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));

		Pi = 4.0 / n * integral;
		cout << "Pi = " << Pi << endl;
		cout << "Time (parallel): " << omp_get_wtime() - t << endl;
	}
	return EXIT_SUCCESS;
}