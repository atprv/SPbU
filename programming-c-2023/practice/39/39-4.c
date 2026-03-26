#include <stdio.h>
#include <stdlib.h>
#include <omp.h>
#define N 10000

void quickSort(int *numbers, int left, int right)
{
	int tmp;
	int num = numbers[right];
	int minimum_i = left - 1;
	if (left < right) {
		for (int j = left; j <= right - 1; j++)
		{
			if (numbers[j] < num)
			{
				minimum_i++;
				tmp = numbers[minimum_i];
				numbers[minimum_i] = numbers[j];
				numbers[j] = tmp;
			}
		}

		tmp = numbers[minimum_i + 1];
		numbers[minimum_i + 1] = numbers[right];
		numbers[right] = tmp;

		minimum_i++;

		quickSort(numbers, left, minimum_i - 1);
		quickSort(numbers, minimum_i + 1, right);
	}
}

int LinearSearch(int* numbers, int K, int n)
{
	for (int i = 0; i < K; i++)
	{
		if (numbers[i] == n)
			return i;
	}
	return -1;
}

int BinarySearch(int* numbers, int K, int n)
{
	int left = 0, right = K - 1, mean;

	while (left <= right)
	{
		mean = (left + right) / 2;

		if (n == numbers[mean])
			return mean;

		if (n > numbers[mean])
			left = mean + 1;

		else
			right = mean - 1;
	}

	return -1;

}

int  InterpolationSearch(int* numbers, int K, int n)
{
	int left = 0, right = K - 1, pos;

	while (left <= right && n >= numbers[left] && n <= numbers[right])
	{
		pos = left + (int)((n - numbers[left]) * (double)(right - left) / (numbers[right] - numbers[left]));

		if (numbers[pos] == n)
			return pos;

		if (numbers[pos] < n)
			left = pos + 1;

		if (numbers[pos] > n)
			right = pos - 1;
	}

	return -1;
}


int main()
{
	int arr[N], num;
	double start, end;

	for (int q = 0; q < N; q++)
		arr[q] = rand() % 30000 + 1;

	quickSort(arr, 0, N - 1);

	start = omp_get_wtime();
	for (int i = 0; i <= 10000; i++)
	{
		num = rand() % 10000 + 1;
		LinearSearch(arr, N, num);
	}
	end = omp_get_wtime();
	printf("LinearSearch: %lf \n", end - start);

	start = omp_get_wtime();
	for (int i = 0; i <= 10000; i++)
	{
		num = rand() % 10000 + 1;
		BinarySearch(arr, N, num);
	}
	end = omp_get_wtime();
	printf("BinarySearch: %lf \n", end - start);

	start = omp_get_wtime();
	for (int i = 0; i <= 10000; i++)
	{
		num = rand() % 10000 + 1;
		InterpolationSearch(arr, N, num);
	}
	end = omp_get_wtime();
	printf("InterpolationSearch: %lf \n", end - start);

	return 0;
}