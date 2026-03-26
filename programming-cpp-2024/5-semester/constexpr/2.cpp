#include <iostream>

using namespace std;

const int N = 3;
const int K = 2;

constexpr int bin_c(int n, int k)
{
	if (k == 0 || n == k) return 1;
	return bin_c(n - 1, k - 1) + bin_c(n - 1, k);
}

int main()
{
	constexpr int res = bin_c(N, K);
	int arr[res];
	cout << res;
}