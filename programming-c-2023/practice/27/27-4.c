#include <stdio.h>
#include <stdlib.h>

int main()
{
	int x = 0x01020304;
	char *p = (char*)&x;
	if (*p == 4)
		printf("Little Endian");
	else if (*(p+3) == 4)
		printf("Big Endian");
	else 
		printf("Mixed Endian");
	return 0;

	/*
	printf("%d\n", *p);
	printf("%d\n", *(p+1));
	printf("%d\n", *(p+2));
	printf("%d\n", *(p+3));
	*/
}