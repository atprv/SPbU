#include <stdio.h>
#include <stdlib.h>
#define N 10

int BinarySearch(int *numbers, int K, int n)
{
    int left = 0, right = K - 1, mean;

    while (left <= right)
    {
        mean = (left + right) / 2;

        if ((mean == 0 || n > numbers[mean - 1]) && (n == numbers[mean]))
            return mean;
            
        else if (n > numbers[mean])
            left = mean + 1;
            
        else
            right = mean - 1; 
    }

    return -1;

}

int main()
{
    int arr[N] = { 1, 1, 1, 2, 3, 3, 4, 4, 4, 6 };

    printf("%d", BinarySearch(arr, N, 3));
}
