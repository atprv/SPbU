#include <stdlib.h>
#include <stdio.h>
#include <stdarg.h>

double average(double n, ...)
{
	va_list l;
	double sum = n, k;
	int flag = 1, count = 1;
	va_start(l, n);
	while (flag)
	{
		k = va_arg(l, double);
		if (k != 0)
		{
			sum += k;
			count++;
		}
		else
			flag = 0;
	}
	va_end(l);
	return sum /count;
}

int main()
{
	double number = 3.4;
	printf("%f", average(number, 4.5, 5.6, 7.1, 0.0));
}