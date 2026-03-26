#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
	printf("Result =%20.15f\n", (pow(sin(1.28)*sin(1.28)+1,1.0/3) - 26 + atan(1.17+2.95))/(pow(2.01-cos(3.86)*cos(3.86), 5.84) + 25.362));
	return EXIT_SUCCESS;
}