#include <stdio.h>
#include <stdlib.h>
#include <locale.h> 

int main()
{
	setlocale(LC_ALL, "Russian");
	printf("Из восьмеричной в десятичную: %d\n", 017253);
	printf("Из шестнадцатиричной в десятичную: %d\n", 0x1AC9F);
	printf("Из двоичной в десятичную: %d\n", 0b11010010011);
	return EXIT_SUCCESS;
}