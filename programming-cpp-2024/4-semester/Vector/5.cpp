#include <iostream>
#include <vector>
using namespace std;

vector<double> repeat(vector<double> arr, int n)
{
	vector<double> res;

	for (int i = 0; i < n; i++)
	{
		copy(arr.begin(), arr.end(), inserter(res, res.begin() + i*arr.size()));
	}

	return res;
}

int main()
{
	vector<double> arr = { 1.0, 2.0, 4.5, 5.5, 7.9 };
	int n = 3;

	for (auto x : repeat(arr, n))
		cout << x << " ";

	return 0;
}