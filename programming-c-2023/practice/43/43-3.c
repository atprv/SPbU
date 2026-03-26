#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define N 100


void function(char *s1, char *s2)
{
	FILE* f1, * f2;
	int c;
	fopen_s(&f1, s1, "rb"); 
	fopen_s(&f2, s2, "wb");

	while ((c = fgetc(f1)) != EOF)
		fwrite(&c, sizeof(char), 1, f2);
}

int main()
{
	char s1[N], s2[N];

	scanf_s("%s", s1, N); scanf_s("%s", s2, N);

	function(s1, s2);

	return 0;
}