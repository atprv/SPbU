#include <stdlib.h>
#include <stdio.h>

int p(int n, int k)
{
	if (n == 0 && k == 0) return 1;
	if (n != 0 && k == 0) return 0;
	if (k > 0 && k <= n) return p(n, k - 1) + p(n - k, k);
	if (k > n) return p(n, n);
}

int main()
{
	printf("%d", p(5,5));
}