#include <stdio.h>
#include <stdlib.h>

int f()
{
	static int count = 1;
	return count++;
}

int main()
{
	for (int i = 0; i < 10; i++)
		printf("%d\n", f());
	return EXIT_SUCCESS;
}