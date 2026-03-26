#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int x=0, count=0;
	char s;
	do
	{
		scanf_s(" %c", &s, 1);
		if (s - x == 97)
		{
			count += 1;
			x = (x + 1) % 3;
		}
	} while (s != '.');

	printf("Макс. длина посл-ти: %d", count);
	
}