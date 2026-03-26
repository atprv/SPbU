#include <stdio.h>
#include <stdlib.h>
#define N 100

int LinearSearch(int *numbers,int K, int n)
{
	for (int i = 0; i < K; i++)
	{
		if (numbers[i] == n)
			return i;
	}
	return -1;
}

int main()
{
	int arr[N];
	
	for (int q = 0; q < N; q++)
		arr[q] = rand() % 100 + 1;
	
	for (int i = 0; i < N; i++)
		printf("%d ", arr[i]);
	printf("\n");

	printf("%d", LinearSearch(arr, N, 100));
}
