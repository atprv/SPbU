#include <cstdlib>
#include <iostream>
#include <omp.h>
#include <random>

using namespace std;

const int N = 100000;
int A_seq[N];
int A_par[N];

void generator()
{
	uniform_int_distribution<int> d(-100, 100);

	minstd_rand g_minstd_rand;
	for (int i = 0; i < N; ++i)
	{
		A_seq[i] = d(g_minstd_rand);
		A_par[i] = A_seq[i];
	}
}

void quickSort(int left, int right)
{
	int num = A_seq[right];
	int minimum_i = left - 1;

	if (left < right)
	{
		for (int i = left; i <= right - 1; ++i)
		{
			if (A_seq[i] < num)
			{
				minimum_i++;
				swap(A_seq[minimum_i], A_seq[i]);
			}
		}

		swap(A_seq[minimum_i + 1], A_seq[right]);

		minimum_i++;

		quickSort(left, minimum_i - 1);
		quickSort(minimum_i + 1, right);
	}
}

void quickSort_par(int left, int right)
{
	int num = A_par[right];
	int minimum_i = left - 1;

	if (left < right)
	{
		for (int i = left; i <= right - 1; ++i)
		{
			if (A_par[i] < num)
			{
				minimum_i++;
				swap(A_par[minimum_i], A_par[i]);
			}
		}

		swap(A_par[minimum_i + 1], A_par[right]);

		minimum_i++;

#pragma omp task
		quickSort_par(left, minimum_i - 1);
#pragma omp task
		quickSort_par(minimum_i + 1, right);
	}
#pragma omp taskwait
}

int main()
{
	generator();

	//sequential
	double t = omp_get_wtime();

	/*
	for (int i = 0; i < N; ++i)
		cout << A_seq[i] << ' ';
	cout << endl;
	*/

	quickSort(0, N - 1);

	/*
	for (int i = 0; i < N; ++i)
		cout << A_seq[i] << ' ';
	cout << endl;
	*/

	cout << "Time (sequential): " << omp_get_wtime() - t << endl;

	//parallel
	t = omp_get_wtime();

	/*
	for (int i = 0; i < N; ++i)
		cout << A_par[i] << ' ';
	cout << endl;
	*/

#pragma omp parallel
	{
#pragma omp single
		{
			quickSort_par(0, N - 1);
		}
	}

	/*
	for (int i = 0; i < N; ++i)
		cout << A_par[i] << ' ';
	cout << endl;
	*/

	cout << "Time (parallel): " << omp_get_wtime() - t << endl;

	return EXIT_SUCCESS;
}