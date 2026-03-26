#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool subseq(vector<int> v1, vector<int> v2)
{
	vector<int>::iterator i;
	i = v1.begin();

	for (int n : v2)
	{
		i = find(i, v1.end(), n);

		if (i == v1.end())
			return false;

		++i;
	}

	return true;
}

int main()
{
	vector<int> v1 = { 1, 2, 3, 4, 5, 6, 7, 8, 9};
	vector<int> v2 = {5, 3, 7, 8};

	cout << subseq(v1, v2);

	return 0;
}