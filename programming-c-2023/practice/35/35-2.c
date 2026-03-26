#include <stdio.h>
#include <stdlib.h>

int bin_c(int n, int k)
{
	if (k == 0 || n == k) return 1;
	return bin_c(n-1, k-1) + bin_c(n-1, k);
}

int main()
{
	int n1, k1;
	n1 = 12;
	k1 = 5;
	printf("%d", bin_c(n1, k1));
}