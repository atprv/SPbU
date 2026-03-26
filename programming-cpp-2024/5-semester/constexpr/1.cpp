#include <iostream>

using namespace std;

const int X = 3;
const int Y = 2;

constexpr int power(int a, int b)
{
	return b == 0 ? 1 : a * power(a, b - 1);
}

int main()
{
	constexpr int z = power(X, Y);
	int arr[z];
	cout << z;
}