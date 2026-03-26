#include <cmath>
#include <cstdlib>
#include <iostream>
#include <omp.h>
#include <random>

using namespace std;

const int N = 1999;
double A_seq[N][N+1];
double A_pf[N][N + 1];
double A_ps[N][N + 1];
double A_pl[N][N + 1];
//= { {7, 9, 4, 2, 2}, {2, -2, 1, 1, 6}, {5, 6, 3, 2, 3}, {2, 3, 1, 1, 0} };

void generator()
{
	uniform_int_distribution<int> d(-100, 100);

	minstd_rand g_minstd_rand;
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N + 1; ++j)
		{
			A_seq[i][j] = d(g_minstd_rand);
			A_pf[i][j] = A_seq[i][j];
			A_ps[i][j] = A_seq[i][j];
			A_pl[i][j] = A_seq[i][j];
		}
	}
}

void print_A_seq()
{
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N + 1; ++j)
			cout << A_seq[i][j] << ' ';
		cout << endl;
	}
	cout << endl;
}

void print_A_pf()
{
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N + 1; ++j)
			cout << A_pf[i][j] << ' ';
		cout << endl;
	}
	cout << endl;
}

void print_A_ps()
{
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N + 1; ++j)
			cout << A_ps[i][j] << ' ';
		cout << endl;
	}
	cout << endl;
}

void print_A_pl()
{
	for (int i = 0; i < N; ++i)
	{
		for (int j = 0; j < N + 1; ++j)
			cout << A_pl[i][j] << ' ';
		cout << endl;
	}
	cout << endl;
}

int main()
{
	generator();

	//sequential
	double t = omp_get_wtime();

	for (int j = 0; j < N; ++j) //по матрице коэффициентов
	{
		double max_el = A_seq[j][j];
		int max_row = j;

		for (int i = j; i < N; ++i) //ищем наибольшее по модулю число
		{
			if (abs(max_el) < abs(A_seq[i][j]))
			{
				max_el = A_seq[i][j];
				max_row = i;
			}
		}

		for (int i = 0; i < N + 1; ++i) //меняем строки местами и делим на максимальный
		{
			double temp = A_seq[max_row][i];
			A_seq[max_row][i] = A_seq[j][i];
			A_seq[j][i] = temp / max_el;
		}

		for (int i = 0; i < N; ++i) //вычитаем из остальных
		{
			if (i == j)
				continue;

			double coef = A_seq[i][j];

			for (int k = j; k < N + 1; ++k)
				A_seq[i][k] -= coef * A_seq[j][k];
		}
	}

	cout << "Time (sequential): " << omp_get_wtime() - t << endl;

	//parallel sections
	t = omp_get_wtime();

	for (int j = 0; j < N; ++j) //по матрице коэффициентов
	{

		double max_el1 = A_ps[j][j], max_el2 = A_ps[j][j], max_el;
		int max_row1 = j, max_row2 = j, max_row;

#pragma omp parallel sections //ищем наибольшее по модулю число
		{
#pragma omp section
			{
				for (int i = j; i < N; i += 2)
				{
					if (abs(max_el1) < abs(A_ps[i][j]))
					{
						max_el1 = A_ps[i][j];
						max_row1 = i;
					}
				}
			}
#pragma omp section
			{
				for (int i = j + 1; i < N; i += 2)
				{
					if (abs(max_el2) < abs(A_ps[i][j]))
					{
						max_el2 = A_ps[i][j];
						max_row2 = i;
					}
				}
			}
		}

		if (abs(max_el1) >= abs(max_el2))
		{
			max_el = max_el1;
			max_row = max_row1;
		}
		else
		{
			max_el = max_el2;
			max_row = max_row2;
		}

#pragma omp parallel sections //меняем строки местами и делим на максимальный
		{
#pragma omp section
			{
				for (int i = 0; i < N + 1; i += 2)
				{
					double temp = A_ps[max_row][i];
					A_ps[max_row][i] = A_ps[j][i];
					A_ps[j][i] = temp / max_el;
				}
			}
#pragma omp section
			{
				for (int i = 1; i < N + 1; i += 2)
				{
					double temp = A_ps[max_row][i];
					A_ps[max_row][i] = A_ps[j][i];
					A_ps[j][i] = temp / max_el;
				}
			}
		}

#pragma omp parallel sections //вычитаем из остальных
		{
#pragma omp section
			{
				for (int i = 0; i < N; i += 2)
				{
					if (i == j)
						continue;

					double coef = A_ps[i][j];

					for (int k = j; k < N + 1; ++k)
						A_ps[i][k] -= coef * A_ps[j][k];
				}
			}
#pragma omp section
			{
				for (int i = 1; i < N; i += 2)
				{
					if (i == j)
						continue;

					double coef = A_ps[i][j];

					for (int k = j; k < N + 1; ++k)
						A_ps[i][k] -= coef * A_ps[j][k];
				}
			}
		}
	}

	cout << "Time (parallel sections): " << omp_get_wtime() - t << endl;

	//parallel for
	t = omp_get_wtime();

	for (int j = 0; j < N; ++j) //по матрице коэффициентов
	{
		double max_el = A_pf[j][j];
		int max_row = j;

		for (int i = j; i < N; ++i) //ищем наибольшее по модулю число
		{
			if (abs(max_el) < abs(A_pf[i][j]))
			{
				max_el = A_pf[i][j];
				max_row = i;
			}
		}

		/*
		x = 10, y = 5

		x = x + y;  // x now becomes 15
		y = x - y;  // y becomes 10
		x = x - y;  // x becomes 5
		*/

#pragma omp parallel for schedule(static)
		for (int i = 0; i < N + 1; ++i) //меняем строки местами и делим на максимальный
		{
			if (j != max_row)
			{
				A_pf[max_row][i] += A_pf[j][i];
				A_pf[j][i] = A_pf[max_row][i] - A_pf[j][i];
				A_pf[max_row][i] -= -A_pf[j][i];
			}

			A_pf[j][i] /= max_el;
		}

#pragma omp parallel for schedule(static)
		for (int i = 0; i < N; ++i) //вычитаем из остальных
		{
			if (i == j)
				continue;

			double coef = A_pf[i][j];

			for (int k = j; k < N + 1; ++k)
				A_pf[i][k] -= coef * A_pf[j][k];
		}
	}

	cout << "Time (parallel for): " << omp_get_wtime() - t << endl;

	//parallel low
	t = omp_get_wtime();

	for (int j = 0; j < N; ++j) //по матрице коэффициентов
	{
		double max_els[16] = { 0 };
		int max_rows[16] = { 0 };

		double max_el = A_pl[j][j];
		int max_row = j;

#pragma omp parallel //ищем наибольшее по модулю число
		{
			int id = omp_get_thread_num();
			int n = omp_get_num_threads();

			for (int i = j + id; i < N; i += n)
			{
				if (abs(max_els[id]) < abs(A_pl[i][j]))
				{
					max_els[id] = A_pl[i][j];
					max_rows[id] = i;
				}
			}
		}

		for (int i = 0; i < 16; ++i)
		{
			if (abs(max_el) < abs(max_els[i]))
			{
				max_el = max_els[i];
				max_row = max_rows[i];
			}
		}

#pragma omp parallel //меняем строки местами и делим на максимальный
		{
			int id = omp_get_thread_num();
			int n = omp_get_num_threads();

			for (int i = id; i < N + 1; i += n)
			{
				double temp = A_pl[max_row][i];
				A_pl[max_row][i] = A_pl[j][i];
				A_pl[j][i] = temp / max_el;
			}
		}

#pragma omp parallel //вычитаем из остальных
		{
			int id = omp_get_thread_num();
			int n = omp_get_num_threads();

			for (int i = id; i < N; i += n)
			{
				if (i == j)
					continue;

				double coef = A_pl[i][j];

				for (int k = j; k < N + 1; ++k)
					A_pl[i][k] -= coef * A_pl[j][k];
			}
		}
	}

	cout << "Time (parallel sections): " << omp_get_wtime() - t << endl;

	return EXIT_SUCCESS;
}