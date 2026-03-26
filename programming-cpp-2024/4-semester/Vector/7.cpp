#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int last_occure(vector<int> v, int n)
{
	vector<int>::reverse_iterator i;
	i = find(v.rbegin(), v.rend(), n);

	if (i != v.rend())
		return distance(v.begin(), i.base());
	else
		return i - v.rbegin() + 1;
}

int main()
{
	vector<int> v = { 1, 2, 4, 5, 7, 5 };
	int n = 3;

	cout << last_occure(v, n);

	return 0;
}