#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main()
{
	FILE* f1;
	fopen_s(&f1, "f.txt", "w");

	fprintf(f1, "x\tsin(x)\n");
	for (float i = 0; i <= 1+0.0002; i = i + 0.1)
		fprintf(f1, "%f\t%f\n", i, sin(i));
	
	fclose(f1);

	return 0;
}