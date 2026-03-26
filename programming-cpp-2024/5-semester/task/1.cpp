#include <cstdlib>
#include <iostream>
#include <omp.h>

using namespace std;

double A = 0.0;
double B = 1.0;

double f(double x)
{
	return 1.0 / (1.0 + x * x);
}

double integr(double a, double b, double (*f)(double))
{
	double h = (b - a) / 10.0, sum = 0.0;

	for (int i = 0; i < 10; ++i)
		sum += h * (f(a + i * h) + f(a + (i + 1) * h)) / 2.0;

	return sum;
}

double integral(double a, double b, double (*f)(double))
{
	double total = integr(a, b, f);
	double left = integr(a, a + (b - a) / 2.0, f);
	double right = integr(a + (b - a) / 2.0, b, f);

	if (abs(total - left - right) <= 1e-10) return total;

	return integral(a, a + (b - a) / 2.0, f) + integral(a + (b - a) / 2.0, b, f);
}

double integral_parallel(double a, double b, double (*f)(double))
{
	double total = integr(a, b, f);
	double left = integr(a, a + (b - a) / 2.0, f);
	double right = integr(a + (b - a) / 2.0, b, f);

	if (abs(total - left - right) <= 1e-10) return total;

#pragma omp task shared(left)
	left = integral_parallel(a, a + (b - a) / 2.0, f);

#pragma omp task shared(right)
	right = integral_parallel(a + (b - a) / 2.0, b, f);

#pragma omp taskwait
	return left + right;
}

int main()
{
	//sequential
	double t = omp_get_wtime();
	
	cout << 4*integral(A, B, f) << endl;

	cout << "Time (sequential): " << omp_get_wtime() - t << endl;

	//parallel
	t = omp_get_wtime();

#pragma omp parallel
	{
#pragma omp single
		{
			cout << 4*integral_parallel(A, B, f) << endl;
		}
	}

	cout << "Time (parallel): " << omp_get_wtime() - t << endl;

	return EXIT_SUCCESS;
}