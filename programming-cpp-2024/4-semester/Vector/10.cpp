#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int find_target(vector<float> v, float n, int &i, int &j)
{
	vector<float>::iterator i1, i2;
	i1 = lower_bound(v.begin(), v.end(), n);
	i2 = upper_bound(v.begin(), v.end(), n);

	if (i1 == i2)
	{
		i = i1 - v.begin();
		j = i2 - v.begin() + 1;
	}
	else
	{
		i = i1 - v.begin() + 1;
		j = i;
	}

	return 0;
}

int main()
{
	vector<float> v = { 1.251, 4.32, 7.314, 10.5, 15.8, 19.21, 23.5, 28.34 };
	float n = 29;

	int i, j;

	find_target(v, n, i, j);

	cout << i << ' ' << j;

	return 0;
}