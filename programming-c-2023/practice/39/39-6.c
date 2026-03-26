#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define N 10


int BinarySearch(double *numbers, int *l, int *r, double n)
{
    int left = 0, right = N - 1, mean;

    while (left <= right)
    {
        mean = (left + right) / 2;

        if (fabs(n - numbers[mean]) < 0.00000001)
        {
            *l = mean;
            *r = mean;
            return 1;
        }

        if (n > numbers[mean])
            left = mean + 1;

        else
            right = mean - 1;
    }

    if (l != mean)
    {
        *l = right;
        *r = left;
    }

    return 0;

}

int main()
{
    double arr[N] = { 2.5, 5.7, 7.2, 12.7, 23.4, 45.4, 66.3, 71.2, 89.1, 92.2 };
    int l_res = -1, r_res = -1;
    BinarySearch(arr, &l_res, &r_res, 10);
    printf("left: %d\n", l_res);
    printf("right: %d", r_res);
}
