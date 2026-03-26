#include <stdio.h>
#include <stdlib.h>

void starline(int n, char c)
{
	int i;
	for (i = 0; i < n; i++) printf("%c", c);
	printf("\n");
}

int main()
{
	starline(50, '=');
	starline(60, '-');
	starline(70, '*');
	return EXIT_SUCCESS;
}