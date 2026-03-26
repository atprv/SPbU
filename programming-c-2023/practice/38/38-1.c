#include <stdio.h>
#include <stdlib.h>
#define N 80

char function(char (*f)(char, char), char (*g)(char, char), char *M, int K)
{
	char s = f(g(f(M[0], M[1]), M[2]), M[3]);
	for (int i = 4; i < K-3; i+=4)
	{
		s = f(s, f(g(f(M[i], M[i+1]), M[i+2]), M[i+3]));
	}
	
	return s;
}

int main()
{
	char M[N];

	printf("%c", function(f, g, M, N));
	return 0;
}