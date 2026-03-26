#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <ctype.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	unsigned long long int num=0, mnum=0;
	char s;
	for (int i = 1; i <= 20; i++)
	{
		scanf_s(" %c", &s, 1);

		if (isdigit(s))
			num = num*10 + (s-'0');
		else 
		{
			if (num > mnum)
				mnum = num;
			num = 0;
		}
	}
	if (num > mnum)
		mnum = num;
	printf("Макс. число: %llu", mnum);
}
