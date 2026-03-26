#include <chrono>
#include <future>
#include <iostream>
#include <vector>

using namespace std;
using namespace std::chrono;

const int n = 1'000'000;

int block_size(int threads)
{
	return n / threads + (n % threads ? 1 : 0);
}

double num_pi(int threads, int first_index)
{
	int bl_size = block_size(threads);

	double integral = 0.0;

	for (int i = first_index; i < min(first_index + bl_size, n); ++i)
	{
		integral += 1.0 / (1.0 + ((2.0 * i - 1.0) / (2.0 * n)) * ((2.0 * i - 1.0) / (2.0 * n)));
	}

	return integral;
}

double MultiThreadTable(int threads)
{
	vector<future<double>> fut(threads);
	int bl_size = block_size(threads);

	int first_index = 1;
	int i = 0;
	while (first_index < n)
	{
		fut[i] = async(num_pi, threads, first_index);
		first_index += bl_size;
		i++;
	}

	double res = 0.0;
	for (int j = 0; j < i; ++j)
		res += fut[j].get();

	return res;
}

int main()
{
	int threads = 8;
	auto start = steady_clock::now();

	cout << 4.0 / n * MultiThreadTable(threads) << endl;

	auto finish = steady_clock::now();

	cout << duration_cast<milliseconds> (finish - start).count() << " ms" << endl;
}