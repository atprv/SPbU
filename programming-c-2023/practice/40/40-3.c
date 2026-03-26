#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#define N 10

int main()
{
	char s1[N], s2[N], s3[N];

	scanf_s("%s", s1, N);
	scanf_s("%s", s2, N);
	scanf_s("%s", s3, N);

	for (int i = 0; i < strlen(s1); i++)
		for (int j = 0; j < strlen(s2); j++)
		{
			if (s1[i] == s2[j])
			{
				s1[i] = s3[j];
				break;
			}
		}

	printf("%s", s1);

}