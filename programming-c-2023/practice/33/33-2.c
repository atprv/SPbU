#include <stdio.h>
#include <stdlib.h>

int x = 1, y = 2, z = 3;

int *f()
{
	static int n = -1;
	n = (n + 1)%3;
	if (n == 0)
		return &x;	
	else if (n == 1)
		return &y;
	else
		return &z;
}

int main()
{
	for (int i = 0; i < 5; i++)
		printf("%p\n", f());
	return EXIT_SUCCESS;
}