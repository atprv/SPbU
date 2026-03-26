#include <iostream>
#include <string>

using namespace std;

template<class T>
void Sort(T &a, T &b, T &c) 
{
	if (a > b) swap(a, b);
	if (b > c) swap(b, c);
	if (a > b) swap(a, b);
}

int main() 
{
	int x = 2, y = 3, z = 0;
	Sort(x, y, z);
	cout << x << ' ' << y << ' ' << z << endl;


	double a = 5.0, b = 1.5, c = 15.3;
	Sort(a, b, c);
	cout << a << ' ' << b << ' ' << c << endl;

	string s1 = "apple", s2 = "orange", s3 = "banana";
	Sort(s1, s2, s3);
	cout << s1 << ' ' << s2 << ' ' << s3 << endl;

	return 0;
}

