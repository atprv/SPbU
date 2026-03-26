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

    res = 1;

#pragma omp parallel sections reduction(+:res)
    {
#pragma omp section
        {
            for (int i = 3; i <= N; i = i + 4)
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
#pragma omp section
        {
            for (int i = 5; i <= N; i = i + 4)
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
    }

    cout << res << " prime numbers" << endl;
    cout << "Time (parallel): " << omp_get_wtime() - t << endl;
}