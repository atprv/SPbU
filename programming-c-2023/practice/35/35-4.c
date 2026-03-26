#include <stdio.h>
#include <stdlib.h>

int m_pow(int n, int k)
{
	if (k == 0) return 1;
	if (k % 2 == 0)
	{
		int x = m_pow(n, k / 2);
		return x * x;
	}
	else return n * m_pow(n, k - 1);
}


int main()
{
	int number = 3, index = 4;
	printf("%d", m_pow(number, index));
}