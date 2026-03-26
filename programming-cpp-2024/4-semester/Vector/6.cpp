#include <iostream>
#include <vector>
using namespace std;

int second_occure(vector<int> v, int n)
{
	vector<int>::iterator i;
	int flag = 0;

	for (i = v.begin(); i != v.end(); i++)
	{
		if (*i == n)
			flag++;

		if (flag == 2)
			break;
	}

	return i - v.begin() + 1;
}

int main()
{
	vector<int> v = { 1, 2, 4, 5, 7, 5 };
	int n = 3;

	cout << second_occure(v, n);

	return 0;
}