#include <stdio.h>
#include <stdlib.h>
#define N 10

/*
int main()
{
	int numbers[] = { 2, 5, 54, 4, 87, 6, 1, 9, 10, 31 }, tmp;
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N-1; j++)
		{
			if (numbers[j] > numbers[j + 1])
			{
				tmp = numbers[j];
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = tmp;
			}
		}
	}
	for (int k = 0; k < N; k++)
		printf("%d ", numbers[k]);
}
*/

int main()
{
	int numbers[] = { 2, 5, 54, 4, 87, 6, 1, 9, 10, 31 }, tmp, i = 0;
	int flag = 1;
	while (flag)
	{
		flag = 0;
		for (int j = 0; j < N - (i+1); j++)
		{
			if (numbers[j] > numbers[j + 1])
			{
				tmp = numbers[j];
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = tmp;
				flag = 1;
			}
		}
		i++;
	}
	
	for (int k = 0; k < N; k++)
		printf("%d ", numbers[k]);
}