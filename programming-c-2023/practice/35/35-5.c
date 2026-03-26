#include <stdlib.h>
#include <stdio.h>

int p(int n)
{
	return 1 << (n-1);
}

int main()
{
	int number = 3;
	printf("%d", p(number));
}