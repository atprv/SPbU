#include <stdio.h>
#include <stdlib.h>

int pr_num(int n)
{
	if (n >= 10) pr_num(n / 10);
	printf("%d ", n % 10);
}

int pr_num_rev(int n)
{
	printf("%d ", n % 10);
	if (n >= 10) pr_num_rev(n / 10);
}

int main() 
{
	int number = 1234;
	pr_num(number);
	printf("\n");
	pr_num_rev(number);
}