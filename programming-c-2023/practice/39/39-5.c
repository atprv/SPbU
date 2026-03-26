#include <stdio.h>
#include <stdlib.h>
#define N 5
#define M 4


int LinearSearch(int* res, int numbers[N][M], int n)
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            if (numbers[i][j] == n)
            {
                res[0] = i;
                res[1] = j;
                return 1;
            }
        }
    }
    res[0] = -1; res[1] = -1;
    return 0;
}



int BinarySearch(int *res, int *numbers, int n)
{
    int left = 0, right = N*M - 1, mean;

    while (left <= right)
    {
        mean = (left + right) / 2;

        if (n == numbers[mean])
        {
            res[0] = mean / M;
            res[1] = mean % M;
            return 1;
        }

        if (n > numbers[mean])
            left = mean + 1;

        else
            right = mean - 1;
    }

    return 0;


}



int main()
{
    int arr[N][M] = {{2, 5, 7, 12}, {23, 45, 66, 71}, {89, 92, 102, 110}, {115, 160, 179, 200}, {290, 315, 340, 409}};

    int res_LS[2], res_BS[2];
    
    LinearSearch(res_LS, arr, 13);
    for (int i = 0; i < 2; i++)
        printf("%d ", res_LS[i]);
    printf("\n");
    

    BinarySearch(res_BS, arr, 115);
    for (int i = 0; i < 2; i++)
        printf("%d ", res_BS[i]);
}
