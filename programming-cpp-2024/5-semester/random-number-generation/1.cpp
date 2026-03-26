#include <fstream>
#include <iomanip>
#include <iostream>
#include <random>
#include <string>
#include <vector>

using namespace std;

void Test(const string& generator_name, const vector<double>& frequencies)
{
	cout << generator_name << ": " << endl;
	
	ofstream outf(generator_name + ".txt");
	for (int i = 0; i < frequencies.size(); ++i)
		outf << i << " " << frequencies[i] << endl;
	outf.close();

	double sum = 0;
	for (double frequency : frequencies)
		sum += frequency;

	double average_frequency = sum / 101;

	double variance = 0;
	for (double frequency : frequencies)
		variance += (frequency - average_frequency) * (frequency - average_frequency);

	variance /= 100;

	cout << "Average frequency: " << average_frequency << endl;
	cout << "Variance: " << variance << endl;
}

void Draw(const vector<double>& frequencies) 
{
	double max_frequency = 0;
	for (double frequency : frequencies) 
	{
		if (frequency > max_frequency)
			max_frequency = frequency;
	}

	for (int i = 0; i < frequencies.size(); ++i) 
	{
		int height = (int)(frequencies[i] / max_frequency * 100);

		cout << setw(3) << i << " |";
		for (int j = 0; j < height; ++j)
			cout << "*";
		cout << endl;
	}
}


int main()
{
	vector<double> frequencies_rand(101, 0);
	vector<double> frequencies_rand_mod(101, 0);
	vector<double> frequencies_minstd_rand(101, 0);
	vector<double> frequencies_mt19937(101, 0);
	vector<double> frequencies_ranlux48(101, 0);
	vector<double> frequencies_knuth_b(101, 0);
	vector<double> frequencies_random_device(101, 0);

	srand(time(nullptr));

	for (int i = 0; i < 1000000; ++i) 
	{
		int number = (int)(rand() / (1.0 + RAND_MAX) * 101);
		frequencies_rand[number]++;
	}

	for (int i = 0; i < 1000000; ++i) 
	{
		int number = rand() % 101;
		frequencies_rand_mod[number]++;
	}		

	uniform_int_distribution<int> d(0, 100);

	minstd_rand g_minstd_rand;
	for (int i = 0; i < 1000000; ++i) 
	{
		int number = d(g_minstd_rand);
		frequencies_minstd_rand[number]++;
	}

	mt19937 g_mt19937;
	for (int i = 0; i < 1000000; ++i) 
	{
		int number = d(g_mt19937);
		frequencies_mt19937[number]++;
	}

	ranlux48 g_ranlux48;
	for (int i = 0; i < 1000000; ++i) 
	{
		int number = d(g_ranlux48);
		frequencies_ranlux48[number]++;
	}

	knuth_b g_knuth_b;
	for (int i = 0; i < 1000000; ++i) 
	{
		int number = d(g_knuth_b);
		frequencies_knuth_b[number]++;
	}

	random_device g_random_device;
	for (int i = 0; i < 1000000; ++i) 
	{
		int number = d(g_random_device);
		frequencies_random_device[number]++;
	}

	for (int i = 0; i < 101; ++i)
	{
		frequencies_rand[i] /= 10000;
		frequencies_rand_mod[i] /= 10000;
		frequencies_minstd_rand[i] /= 10000;
		frequencies_mt19937[i] /= 10000;
		frequencies_ranlux48[i] /= 10000;
		frequencies_knuth_b[i] /= 10000;
		frequencies_random_device[i] /= 10000;
	}
	
	Test("rand", frequencies_rand);
	Draw(frequencies_rand);
	Test("rand%", frequencies_rand_mod);
	Draw(frequencies_rand_mod);
	Test("minstd_rand", frequencies_minstd_rand);
	Draw(frequencies_minstd_rand);
	Test("mt19937", frequencies_mt19937);
	Draw(frequencies_mt19937);
	Test("ranlux48", frequencies_ranlux48);
	Draw(frequencies_ranlux48);
	Test("knuth_b", frequencies_knuth_b);
	Draw(frequencies_knuth_b);
	Test("random_device", frequencies_random_device);
	Draw(frequencies_random_device);
}