#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int find_target(vector<int> v, int n)
{
	vector<int>::iterator i1, i2;
	i1 = lower_bound(v.begin(), v.end(), n);
	i2 = upper_bound(v.begin(), v.end(), n);

	if (i1 != i2)
		return i2 - v.begin();
	else
		return -1;
}

int main()
{
	vector<int> v = { 1, 2, 2, 4, 4, 4, 6, 7 };
	int n = 5;

	cout << find_target(v, n);

	return 0;
}