#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#define N 10

int main()
{
	int count = 0;
	char s1[N], s2[N];

	scanf_s("%s", s1, N);
	scanf_s("%s", s2, N);
	
	char *ptr = s1;
	
	while (1) 
	{
		ptr = strstr(ptr, s2);

		if (ptr == NULL) break;

		count++;
		ptr++;
	}
	
	printf("%d", count);
}