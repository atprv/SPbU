#include <stdio.h>
#include <stdlib.h>
#define N 5
#define M 4

int BinarySearch(int *numbers, int *t)
{
    int left = 0, right = N, d;

    while (left <= right)
    {
        int mean = (left + right) / 2, flag = 1;


        for (int i = 0; i < M; i++)
        {
            if (!(t[i] == numbers[M*mean + i]))
            {
                flag = 0;
                d = i;
                break;
            }
        }
        
        if (flag)
            return mean;

        else if (t[d] > numbers[M*mean+d])
            left = mean + 1;

        else
            right = mean - 1;
    }

    return -1;


}





int main()
{
    int arr[N][M] = { {1, 5, 7, 12}, {2, 5, 7, 12}, {2, 45, 66, 71} ,{89, 2, 45, 66}, {89, 45, 66, 71}};
    int target[M] = { 2, 5, 7, 12 };

    printf("%d", BinarySearch(arr, target));
}
