#include <cmath>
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

		for (int i = 0; i < n; ++i)
		{
			integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
		}
		double Pi = 4.0 / n * integral;
		cout << "Pi = " << Pi << endl;

		cout << "Time (sequential): " << omp_get_wtime() - t << endl;

		//parallel
		t = omp_get_wtime();

		integral = 0.0; Pi = 0.0;

#pragma omp parallel sections reduction(+:integral)
		{
#pragma omp section
			{
				for (int i = 0; i < n / 12; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = n / 12; i < n / 6; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = n / 6; i < n / 4; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = n / 4; i < n / 3; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = n / 3; i < 5 * n / 12; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = 5 * n / 12; i < n / 2; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = n / 2; i < 7 * n / 12; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = 7 * n / 12; i < 2 * n / 3; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = 2 * n / 3; i < 3 * n / 4; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = 3 * n / 4; i < 5 * n / 6; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = 5 * n / 6; i < 11 * n / 12; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
#pragma omp section
			{
				for (int i = 11 * n / 12; i < n; i++)
					integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
			}
		}

		Pi = 4.0 / n * integral;
		cout << "Pi = " << Pi << endl;
		cout << "Time (parallel): " << omp_get_wtime() - t << endl;
	}
	return EXIT_SUCCESS;
}