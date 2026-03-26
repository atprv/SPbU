#include <stdio.h>
#include <stdlib.h>
#define N 1000

void mergeSort(int *numbers, int left, int right)
{
	if (left < right) {
		int mean = left + (right - left) / 2;
		int n1 = mean - left + 1, n2 = right - mean;
		int L[N] = {0}, R[N] = {0};
		int an1 = 0, an2 = 0, ar = left;

		mergeSort(numbers, left, mean);
		mergeSort(numbers, mean + 1, right);

		for (int i = 0; i < n1; i++)
			L[i] = numbers[left + i];
		for (int j = 0; j < n2; j++)
			R[j] = numbers[mean + 1 + j];

		while (an1 < n1 && an2 < n2)
		{
			if (L[an1] <= R[an2])
			{
				numbers[ar] = L[an1];
				an1++;
			}
			else 
			{
				numbers[ar] = R[an2];
				an2++;
			}
			ar++;
		}
		
		while (an1 < n1)
		{
			numbers[ar] = L[an1];
			an1++; ar++;
		}
		while (an2 < n2)
		{
			numbers[ar] = R[an2];
			an2++;  ar++;
		}
	}
}

int main()
{
	int arr[N];
	for (int q = 0; q < N; q++)
		arr[q] = rand() % 10000 + 1;

	mergeSort(arr, 0, N - 1);

	for (int i = 0; i < N; i++)
		printf("%d ", arr[i]);
	return 0;
}
