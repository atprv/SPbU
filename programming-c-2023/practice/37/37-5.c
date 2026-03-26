#include <stdio.h>
#include <stdlib.h>
#define N 1000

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
        numbers[minimum_i+1] = numbers[right];
        numbers[right] = tmp;

        minimum_i++;

		quickSort(numbers, left, minimum_i - 1);
		quickSort(numbers, minimum_i + 1, right);
	}
}

int main()
{
    int arr[N];
    for (int q = 0; q < N; q++)
        arr[q] = rand() % 10000 + 1;

	quickSort(arr, 0, N - 1);
	for (int i = 0; i < N; i++)
		printf("%d ", arr[i]);
	return 0;
}

