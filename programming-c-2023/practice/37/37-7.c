#include <stdio.h>
#include <stdlib.h>
#define N 1000


void heap(int *numbers, int L, int j)
{
	int tmp;
	int maximum = j, left = 2*j + 1, right = 2*j + 2;

	if (left < L && numbers[left] > numbers[maximum])
		maximum = left;

	if (right < L && numbers[right] > numbers[maximum])
		maximum = right;

	if (maximum != j) 
	{
		tmp = numbers[j];
		numbers[j] = numbers[maximum];
		numbers[maximum] = tmp;

		heap(numbers, L, maximum);
	}
}

void heapSort(int *numbers, int K)
{
	int tmp;

	for (int i = K/2 - 1; i >= 0; i--)
		heap(numbers, K, i);

	for (int i = K - 1; i >= 0; i--) 
	{
		tmp = numbers[0];
		numbers[0] = numbers[i];
		numbers[i] = tmp;

		heap(numbers, i, 0);
	}
}

int main()
{
	int arr[N];
	for (int q = 0; q < N; q++)
		arr[q] = rand() % 10000 + 1;

	heapSort(arr, N);
	for (int i = 0; i < N; i++)
		printf("%d ", arr[i]);
	return 0;
}
