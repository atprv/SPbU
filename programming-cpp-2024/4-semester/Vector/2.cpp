#include <iostream>
#include <vector>
using namespace std;

void del(vector<double> &v)
{
	vector<double>::iterator i;

	for (i = v.begin(); i != v.end(); i++)
	{
		i = v.erase(i);

		if (i == v.end())
			break;

	}
}

int main()
{
	vector<double> v = { 1.0, 2.0, 4.5, 5.5, 7.9};
	del(v);

	for (auto x : v)
		cout << x << " ";

	return 0;
}