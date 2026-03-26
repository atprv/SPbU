#include <cstdlib>
#include <iostream>
#include <list>
#include <omp.h>
#include <random>

using namespace std;

const int N = 1000000;

struct Pair
{
	int value;
	bool is_prime;

	Pair (int v) : value(v) {}
};

bool is_prime(int n)
{
	if (n <= 1) return false;
	
	for (int i = 2; i * i <= n; ++i)
	{
		if (n % i == 0) return false;
	}

	return true;
}

void processNode(Pair& pair)
{
	pair.is_prime = is_prime(pair.value);
}

void processList(list<Pair> &l, void (*f)(Pair&))
{
	for (auto &pair : l)
		f(pair);
}

void processList_par(list<Pair>& l, void (*f)(Pair&))
{
#pragma omp task shared(l)
	{
		for (auto &pair : l)
			f(pair);
	}
#pragma omp taskwait
}

int main()
{
	uniform_int_distribution<int> d(1, 100);
	minstd_rand g_minstd_rand;

	list<Pair> l, lp;

	for (int i = 0; i < N; ++i)
	{
		l.push_back(i);
		lp.push_back(i);
	}

	//sequential
	double t = omp_get_wtime();

	processList(l, processNode);

	cout << "Time (sequential): " << omp_get_wtime() - t << endl;

	int count = 0;
	for (auto& pair : l)
	{
		if (pair.is_prime == true)
			count++;
	}

	cout << count << endl;

	//parallel
	t = omp_get_wtime();

#pragma omp parallel
	{
#pragma omp single
		{
			processList_par(lp, processNode);
		}
	}

	cout << "Time (parallel): " << omp_get_wtime() - t << endl;

	count = 0;
	for (auto& pair : lp)
	{
		if (pair.is_prime == true)
			count++;
	}

	cout << count << endl;

	return EXIT_SUCCESS;
}