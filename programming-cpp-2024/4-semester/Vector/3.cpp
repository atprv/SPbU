#include <iostream>
#include <vector>
using namespace std;


int main()
{
	vector<double> arr = { 1.0, 2.0, 4.5, 5.5, 7.9 };
	vector<double> arr_new(arr.size());

	copy(arr.begin(), arr.end(), arr_new.begin());

	for (auto x : arr_new)
		cout << x << " ";

	return 0;
}