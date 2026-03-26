#include <stdio.h>
#include <stdlib.h>
#define N 1000

int main()
{
	int numbers[N], flag = 1;
	int n_sort[10][N], div = 1, num, k = 0;
	
	for (int q = 0; q < N; q++)
		numbers[N-q-1] = rand() % 10000 + 1;
	
	for (int i = 0; i < 10; i++)
		for (int j = 0; j < N; j++)
			n_sort[i][j] = -1;

	while (flag)
	{
		flag = 0;
		for (int i = 0; i < N; i++)
		{
			num = (numbers[i] / div) % 10;
			if (numbers[i] / div != 0 && flag == 0)
				flag = 1;
			n_sort[num][i] = numbers[i];
		}
		div = div * 10;
		
		k = 0;
		for (int l = 0; l < 10; l++)
			for (int m = 0; m < N; m++)
				if (n_sort[l][m] != -1)
				{
					numbers[k] = n_sort[l][m];
					k++;
					n_sort[l][m] = -1;
				}
	}

	for (int m = 0; m < N; m++)
	{
		printf("%d ", numbers[m]);
	}
}
