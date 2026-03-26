#include <stdio.h>
#include <stdlib.h>
#define N 15

int function(int a, int b)
{
	int a1 = a % 2;
	int b1 = b % 2;
	
	if (a == b)
		return -1;
	else if ((a1 == 0) && (b1 == 0) && (a > b))
		return 1;
	else if ((a1 != 0) && (b1 != 0) && (a < b))
			return 1;
	else if ((a1 != 0) && (b1 == 0))
		return 1;
	else return 0;
}

int sort(int *numbers, int len, int (*fp)(int, int))
{
	int tmp, swapped;
	
	for (int i = 0; i < len - 1; i++)
	{
		swapped = 0;
		for (int j = 0; j < len - i - 1; j++)
		{
			if (fp(numbers[j], numbers[j + 1]))
			{
				tmp = numbers[j];
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = tmp;
				swapped = 1;
			}
		}
		if (!swapped)
			break;
	}
}

int main()
{
	int arr[N];

	for (int q = 0; q < N; q++)
		arr[q] = rand() % 100 + 1;

	sort(arr, N, function);

	for (int i = 0; i < N; i++)
		printf("%d ", arr[i]);

	return 0;
}