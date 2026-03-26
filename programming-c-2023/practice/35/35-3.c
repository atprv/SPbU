#include <stdio.h>
#include <stdlib.h>

void move(int n, int from, int to, int aux)
{
	if (n == 0) return;
	move(n - 1, from, aux, to);
	printf("%d => %d\n", from, to);
	move(n - 1, aux, to, from);
}

int main()
{
	int rings = 4;
	move(rings, 1, 3, 2);
}