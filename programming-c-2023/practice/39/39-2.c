#include <stdio.h>
#include <stdlib.h>
#define N 10

int BinarySearch(int *numbers, int K, int n)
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

int main()
{
	int arr[N] = { 2, 5, 7, 12, 23, 45, 66, 71, 89, 92 };

	printf("%d", BinarySearch(arr, N, 12));
}
