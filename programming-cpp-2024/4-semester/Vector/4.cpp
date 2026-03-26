#include <iostream>
#include <vector>
using namespace std;

vector<double> concat(vector<double> arr1, vector<double> arr2)
{
	vector<double> res;

	copy(arr1.begin(), arr1.end(), inserter(res, res.begin()));
	copy(arr2.begin(), arr2.end(), inserter(res, res.begin()+arr1.size()));

	return res;
}

int main()
{
	vector<double> arr1 = { 1.0, 2.0, 4.5, 5.5, 7.9 };
	vector<double> arr2 = { 3.1, 3.2, 3.3, 3.4 };

	for (auto x : concat(arr1, arr2))
		cout << x << " ";

	return 0;
}