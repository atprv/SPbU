#include <iostream>
#include <vector>
using namespace std;

void enlarge(vector<double> &v)
{
	vector<double>::iterator i;
	double summ;

	for (i = v.begin()+1; i != v.end(); i++)
	{
		summ = *i + *(i - 1);
		i = v.insert(i, summ);
		i++;
	}
}

int main()
{
	vector<double> v = { 1.0, 2.0, 4.5, 5.5, 7.9 };
	enlarge(v);

	for (auto x : v)
		cout << x << " ";

	return 0;
}
