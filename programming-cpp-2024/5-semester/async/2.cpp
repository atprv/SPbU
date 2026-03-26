#include <chrono>
#include <fstream>
#include <future>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace std::chrono;

int block_size(int threads, int n)
{
	return n / threads + (n % threads ? 1 : 0);
}

int Find(string what, string s, int a, int b)
{
	int what_size = what.size();
	int count = 0;

	for (int i = a; i < b; ++i)
	{
		if (s.substr(i, what_size) == what) count++;
	}

	return count;
}

int Find_thread(string what, string s, int threads, int first_index)
{
	int s_size = s.size();
	int bl_size = block_size(threads, s_size);
	int last_index = min(first_index + bl_size, s_size);

	return Find(what, s, first_index, last_index);
}

void MultiThreadFind(string what, string s, int threads)
{
	vector<future<int>> fut(threads);

	int s_size = s.size();
	int bl_size = block_size(threads, s_size);

	int first_index = 0;
	int i = 0;
	while (first_index < s_size)
	{
		fut[i] = async(Find_thread, what, s, threads, first_index);
		i++;
		first_index += bl_size;
	}

	int res = 0;
	for (int j = 0; j < i; ++j)
		res += fut[j].get();

	cout << res << endl;
}

int main()
{
	int threads = 8;
	string what, s, line;

	getline(cin, what);

	ifstream inputFile("text.txt"); //Christmas - 35
	if (inputFile.is_open())
	{
		while (getline(inputFile, line))
			s += line + ' ';

		inputFile.close();
	}
	else
	{
		cerr << "Unable to open file" << endl;
	}
	//cout << "s_size: " << s.size() << endl;

	auto start = steady_clock::now();

	MultiThreadFind(what, s, threads);

	auto finish = steady_clock::now();

	cout << duration_cast<milliseconds> (finish - start).count() << " ms" << endl;
}