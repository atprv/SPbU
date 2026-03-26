#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#define N 100

int main()
{
	char s[N];
	int count = 0, flag = 0;

	scanf_s("%s", s, N);
	
	for (int i = 0; s[i] != '\0'; i++)
	{
		if (isdigit(s[i]) && (!flag))
		{
			count++;
			flag = 1;
		}
		else flag = 0;
	}

	printf("%d", count);

}