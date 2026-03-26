#include <fstream>
#include <iomanip>
#include <iostream>
#include <random>
#include <string>
#include <vector>

using namespace std;

void Draw(const string& generator_name, const vector<int>& numbers) 
{
	cout << generator_name << ": " << endl;

	for (int i = 0; i < 100; ++i) 
	{
		for (int j = 0; j < 100; ++j) 
			cout << (numbers[i * 100 + j] == 1 ? "*" : " ");
		cout << endl;
	}
}

int main()
{
	vector<int> numbers_rand(10000);
	vector<int> numbers_rand_mod(10000);
	vector<int> numbers_minstd_rand(10000);
	vector<int> numbers_mt19937(10000);
	vector<int> numbers_ranlux48(10000);
	vector<int> numbers_knuth_b(10000);
	vector<int> numbers_random_device(10000);

	srand(time(nullptr));

	for (int i = 0; i < 10000; ++i)
		numbers_rand[i] = (int)(rand() / (1.0 + RAND_MAX) * 2);

	for (int i = 0; i < 10000; ++i)
		numbers_rand_mod[i] = rand() % 2;

	uniform_int_distribution<int> d(0, 1);

	minstd_rand g_minstd_rand;
	for (int i = 0; i < 10000; ++i)
		numbers_minstd_rand[i] = d(g_minstd_rand);

	mt19937 g_mt19937;
	for (int i = 0; i < 10000; ++i)
		numbers_mt19937[i] = d(g_mt19937);

	ranlux48 g_ranlux48;
	for (int i = 0; i < 10000; ++i)
		numbers_ranlux48[i] = d(g_ranlux48);

	knuth_b g_knuth_b;
	for (int i = 0; i < 10000; ++i)
		numbers_knuth_b[i] = d(g_knuth_b);

	random_device g_random_device;
	for (int i = 0; i < 10000; ++i)
		numbers_random_device[i] = d(g_random_device);

	Draw("rand", numbers_rand);
	Draw("rand%", numbers_rand_mod);
	Draw("minstd_rand", numbers_minstd_rand);
	Draw("mt19937", numbers_mt19937);
	Draw("ranlux48", numbers_ranlux48);
	Draw("knuth_b", numbers_knuth_b);
	Draw("random_device", numbers_random_device);
}