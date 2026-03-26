#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int *f()
{
	static int x1 = 2, x2 = 1, x3 = 3;
	if (x1 <= x2 && x1 <= x3)
		return &x1;
	else if (x2 <= x1 && x2 <= x3)
		return &x2;
	else return &x3;
}
int main()
{
	printf("%d\n", *f());
	*f() = 5;
	printf("%d\n", *f());
	return EXIT_SUCCESS;
}
