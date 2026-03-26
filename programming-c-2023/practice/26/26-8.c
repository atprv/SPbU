#include <stdio.h>
#include <stdlib.h>
int gl;
int *pgl = &gl;

int main()
{
	int loc;
	int *ploc = &loc;
	printf("%p\n", ploc);

	static int st;
	static int *pst = &st;
	printf("%p\n", pst);

	printf("%p\n", pgl);
}