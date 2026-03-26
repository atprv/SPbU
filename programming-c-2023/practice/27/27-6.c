#include <stdio.h>
#include <stdlib.h>

void f(double *d, int n1, int n2)
{
	int *d1 = (int*)d;
	*d1 = n1;
	d1++;
	*d1 = n2;
}


int main()
{
	int x1 = 1234567800, x2 = -876543210;
	double res;
	f(&res, x1, x2);
	printf("%lf", res);
	return 0;
}