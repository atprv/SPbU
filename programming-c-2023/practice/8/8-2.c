#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	printf("Кодом символа %c является число %d.\n", 'B', 'B');
	printf("Кодом символа %c является число %d.\n", 'C', 'C');
	printf("Кодом символа %c является число %d.\n", 'D', 'D');
	printf("Кодом символа %c является число %d.\n", 'a', 'a');
	printf("Кодом символа %c является число %d.\n", 'b', 'b');
	printf("Кодом символа %c является число %d.\n", '{', '{');
	return EXIT_SUCCESS;
}