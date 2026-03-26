#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() 
{
	setlocale(LC_ALL, "Russian");
	int h, m;
	printf("Введите время: "); scanf_s("%d%d", &h, &m);
	m = h*60 + m;
	if ((540 <= m && m < 810) || (870 < m && m < 1080))
		printf("Открыто");
	else
		printf("Закрыто");
	return EXIT_SUCCESS;
}
