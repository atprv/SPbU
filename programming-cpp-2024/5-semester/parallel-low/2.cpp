#include <cmath>
#include <cstdlib>
#include <iostream>
#include <omp.h>

using namespace std;

const int N = 1000000;

int main()
{
    //sequential
    double t = omp_get_wtime();

    int res = 1;

    for (int i = 3; i <= N; i = i + 2)
    {
        bool flag = 1;

        for (int j = 3; j * j <= i; ++j)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
            res++;
    }

    cout << res << " prime numbers" << endl;

    cout << "Time (sequential): " << omp_get_wtime() - t << endl;

    //parallel
    t = omp_get_wtime();

    res = 0;

#pragma omp parallel reduction(+:res)
    {
        int id = omp_get_thread_num();
        int n = omp_get_num_threads();
        int s1 = id < N % n ? id : 0;
        int s2 = id < N % n ? 1 : 0;
        int b = id * (N / n) + s1;
        int e = b + N / n + s2;

        for (int i = b + 1; i < e; i = i + 2)
        {
            bool flag = 1;

            for (int j = 3; j * j <= i; ++j)
            {
                if (i % j == 0)
                {
                    flag = 0;
                    break;
                }
            }

            if (flag == 1)
                res++;
        }
    }

    cout << res << " prime numbers" << endl;
    cout << "Time (parallel): " << omp_get_wtime() - t << endl;
}