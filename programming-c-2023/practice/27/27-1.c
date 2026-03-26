#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int i;
	char c;
	_Bool b;
	short s;
	long l;
	float f;
	double d;
	long double ld;
	
	printf("Адрес переменной типа int: %p\n", &i);
	printf("Адрес переменной типа char: %p\n", &c);
	printf("Адрес переменной типа _Bool: %p\n", &b);
	printf("Адрес переменной типа short: %p\n", &s);
	printf("Адрес переменной типа long: %p\n", &l);
	printf("Адрес переменной типа float: %p\n", &f);
	printf("Адрес переменной типа double: %p\n", &d);
	printf("Адрес переменной типа long double: %p\n", &ld);

	printf("Результат разности адреса и размера переменной типа int: %p\n", &i-sizeof(i));
	printf("Результат разности адреса и размера переменной типа char: %p\n", &c-sizeof(c));
	printf("Результат разности адреса и размера переменной типа _Bool: %p\n", &b-sizeof(b));
	printf("Результат разности адреса и размера переменной типа short: %p\n", &s-sizeof(s));
	printf("Результат разности адреса и размера переменной типа long: %p\n", &l-sizeof(l));
	printf("Результат разности адреса и размера переменной типа float: %p\n", &f-sizeof(f));
	printf("Результат разности адреса и размера переменной типа double: %p\n", &d-sizeof(d));
	printf("Результат разности адреса и размера переменной типа long double: %p\n", &ld-sizeof(ld));
	
}
