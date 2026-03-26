#include <fstream>
#include <iomanip>
#include <iostream>
#include <random>
#include <string>
#include <vector>

using namespace std;

const int P = 30; 
const int N1 = 50;
const int N2 = 10;

void Draw(const string& generator_name, const vector<int>& numbers)
{
	cout << generator_name << ": " << endl;
	vector<vector<char>> square(101, vector<char>(101, ' '));

	for (int i = 0; i < 200; ++i)
		square[numbers[i]][numbers[i + 200]] = '*';

	for (int i = 0; i < 101; ++i)
	{
		for (int j = 0; j < 101; ++j)
			cout << square[i][j];
		cout << endl;
	}
}

int main()
{
	vector<int> numbers_minstd_rand(400);
	vector<int> numbers_mt19937(400);
	vector<int> numbers_ranlux48(400);
	vector<int> numbers_knuth_b(400);
	vector<int> numbers_random_device(400);
	vector<int> pnumbers_minstd_rand(400);
	vector<int> pnumbers_mt19937(400);
	vector<int> pnumbers_ranlux48(400);
	vector<int> pnumbers_knuth_b(400);
	vector<int> pnumbers_random_device(400);
	vector<int> nnumbers_minstd_rand(400);
	vector<int> nnumbers_mt19937(400);
	vector<int> nnumbers_ranlux48(400);
	vector<int> nnumbers_knuth_b(400);
	vector<int> nnumbers_random_device(400);

	srand(time(nullptr));

	uniform_int_distribution<int> d(0, 99);

	minstd_rand g_minstd_rand;
	for (int i = 0; i < 400; ++i)
	{
		numbers_minstd_rand[i] = d(g_minstd_rand);
		pnumbers_minstd_rand[i] = poisson_distribution<int>(P)(g_minstd_rand);
		nnumbers_minstd_rand[i] = normal_distribution<double>(N1, N2)(g_minstd_rand);
	}

	mt19937 g_mt19937;
	for (int i = 0; i < 400; ++i)
	{
		numbers_mt19937[i] = d(g_mt19937);
		pnumbers_mt19937[i] = poisson_distribution<int>(P)(g_mt19937);
		nnumbers_mt19937[i] = normal_distribution<double>(N1, N2)(g_mt19937);
	}

	ranlux48 g_ranlux48;
	for (int i = 0; i < 400; ++i)
	{
		numbers_ranlux48[i] = d(g_ranlux48);
		pnumbers_ranlux48[i] = poisson_distribution<int>(P)(g_ranlux48);
		nnumbers_ranlux48[i] = normal_distribution<double>(N1, N2)(g_ranlux48);
	}

	knuth_b g_knuth_b;
	for (int i = 0; i < 400; ++i)
	{
		numbers_knuth_b[i] = d(g_knuth_b);
		pnumbers_knuth_b[i] = poisson_distribution<int>(P)(g_knuth_b);
		nnumbers_knuth_b[i] = normal_distribution<double>(N1, N2)(g_knuth_b);
	}

	random_device g_random_device;
	for (int i = 0; i < 400; ++i)
	{
		numbers_random_device[i] = d(g_random_device);
		pnumbers_random_device[i] = poisson_distribution<int>(P)(g_random_device);
		nnumbers_random_device[i] = normal_distribution<double>(N1, N2)(g_random_device);
	}

	Draw("minstd_rand", numbers_minstd_rand);
	Draw("mt19937", numbers_mt19937);
	Draw("ranlux48", numbers_ranlux48);
	Draw("knuth_b", numbers_knuth_b);
	Draw("random_device", numbers_random_device);
	Draw("minstd_rand(p)", pnumbers_minstd_rand);
	Draw("mt19937(p)", pnumbers_mt19937);
	Draw("ranlux48(p)", pnumbers_ranlux48);
	Draw("knuth_b(p)", pnumbers_knuth_b);
	Draw("random_device(p)", pnumbers_random_device);
	Draw("minstd_rand(n)", nnumbers_minstd_rand);
	Draw("mt19937(n)", nnumbers_mt19937);
	Draw("ranlux48(n)", nnumbers_ranlux48);
	Draw("knuth_b(n)", nnumbers_knuth_b);
	Draw("random_device(n)", nnumbers_random_device);
}