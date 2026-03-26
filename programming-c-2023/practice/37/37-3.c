#include <stdio.h>
#include <stdlib.h>
#define N 100


/*
(a)
int main()
{
	int numbers[N], new_el, loc;

	for (int q = 0; q < N; q++)
		numbers[q] = rand() % 1000 + 1;

	for (int i = 1; i < N; i++)
	{
		new_el = numbers[i];
		loc = i-1;
		while (loc >= 0 && new_el < numbers[loc])
		{
			numbers[loc+1] = numbers[loc];
			loc = loc - 1;
		}
		numbers[loc+1] = new_el;
	}

	for (int k = 0; k < N; k++)
		printf("%d ", numbers[k]);
}
*/


int main()
{
	int numbers[] = { 2, 5, 54, 4, 87, 6, 1, 9, 10, 31 }, tmp;

	for (int i = 1; i < N; i++)
	{
		for (int k = i; k > 0; k--)
		{
			if (numbers[k - 1] > numbers[k])
			{
				tmp = numbers[k - 1];
				numbers[k - 1] = numbers[k];
				numbers[k] = tmp;
			}

		}
	}
	for (int k = 0; k < N; k++)
		printf("%d ", numbers[k]);
}
