#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define f(x) (sin((x)*(x))*log(x))

int main()
{
	printf("x = %7.3f		f(x) = %17.12f\n", 10.0, f(10.0));
	printf("x = %7.3f		f(x) = %17.12f\n", 10.5, f(10.5));
	printf("x = %7.3f		f(x) = %17.12f\n", 11.0, f(11.0));
	printf("x = %7.3f		f(x) = %17.12f\n", 11.5, f(11.5));
	printf("x = %7.3f		f(x) = %17.12f\n", 12.0, f(12.0));
	printf("x = %7.3f		f(x) = %17.12f\n", 12.5, f(12.5));
	printf("x = %7.3f		f(x) = %17.12f\n", 13.0, f(13.0));
	printf("x = %7.3f		f(x) = %17.12f\n", 13.5, f(13.5));
	printf("x = %7.3f		f(x) = %17.12f\n", 14.0, f(14.0));
	printf("x = %7.3f		f(x) = %17.12f\n", 14.5, f(14.5));
	printf("x = %7.3f		f(x) = %17.12f\n", 15.0, f(15.0));
	return EXIT_SUCCESS;
}