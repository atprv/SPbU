#include <stdio.h>
#include <stdlib.h>
#define N 10

/*
(a)
int main()
{
	int numbers[] = { 2, 5, 54, 4, 87, 6, 1, 9, 10, 31 }, tmp, pom;
	
	for (int i = 0; i < N - 1; i++)
	{
		pom = i;
		for (int k = i+1; k < N; k++)
		{
			if (numbers[k] < numbers[pom])
				pom = k;
		}
		tmp = numbers[pom];
		numbers[pom] = numbers[i];
		numbers[i] = tmp;
	}
	for (int k = 0; k < N; k++)
		printf("%d ", numbers[k]);
}
*/

int main()
{
	int numbers[] = { 2, 5, 54, 4, 87, 6, 1, 9, 10, 31 }, tmp;

	for (int i = 0; i < N-1; i++)
	{
		for (int k = i + 1; k < N; k++)
		{
			if (numbers[i] > numbers[k])
			{
				tmp = numbers[k];
				numbers[k] = numbers[i];
				numbers[i] = tmp;
			}
			
		}
	}
	for (int k = 0; k < N; k++)
		printf("%d ", numbers[k]);
}