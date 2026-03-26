#include <stdlib.h>
#include <stdio.h>

int cons(int n)
{
	if (n == 1) return 3;
	if (n == 2) return 2;
	return cons(n - 1) * (cons(n - 1) + 1) - 1;
}

int main()
{
	int m = 5;
	printf("%d", cons(m));
}