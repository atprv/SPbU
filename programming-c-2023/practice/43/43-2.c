#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define N 100


int main()
{
	FILE* f1 = 0;
	char surname[N];
	int maths, physics;

	fopen_s(&f1, "43_2.txt", "r");

	while (fscanf_s(f1, "%s", surname, N) != -1)
	{
		fscanf_s(f1, "%d", &maths);
		fscanf_s(f1, "%d", &physics);
		printf("%s %d\n", surname, maths + physics);

	}

	fclose(f1);

	return 0;
}