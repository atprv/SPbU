#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float R;
	printf("Введите радиус окружности: "); scanf_s("%f", &R);
	for (float x = -R; x <= R; x+=0.5)
	{
		for (float y = -R; y <= R; y+=0.25)
		{
			if (fabs(x*x + y*y - R*R) <= 5)
				printf("%c", '*');
			else
				printf("%c", ' ');
		}
		printf("\n");
		
	}
}
