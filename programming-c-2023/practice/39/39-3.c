#include <stdio.h>
#include <stdlib.h>
#define N 11

int  InterpolationSearch(int* numbers, int K, int n)
{
    int left = 0, right = K-1, pos;
   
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
    int arr[N] = { 2, 5, 7, 12, 23, 45, 66, 71, 89, 92, 102};

    printf("%d", InterpolationSearch(arr, N, 92));
}
