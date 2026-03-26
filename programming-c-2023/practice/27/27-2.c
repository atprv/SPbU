#include <stdio.h>
#include <stdlib.h>

float *f(float *f1, float *f2)
{
	float *f3;
	f3 = f1 + ((f2-f1) / 8 * 3);
	return f3;
}

int main()
{
	float A[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	float *p1 = A, *p2 = A + 9;
	printf("%p", f(p1, p2));
	return 0;
}