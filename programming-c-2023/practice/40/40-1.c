#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#define N 100

int main()
{
	char s[] = "/home/user_viki/foo/bar.txt";

	printf("%s\n", s);

	char* slash = strrchr(s, '/'); int tmp1 = slash - s;
	char a[N];
	strncpy_s(a, N, s, tmp1);
	printf("a) %s\n", a);

	char b[N];
	strncpy_s(b, N, s + tmp1 + 1, strlen(s));
	printf("b) %s\n", b);

	char* dot = strrchr(s, '.'); int tmp2 = dot - s;
	char c[N];
	strncpy_s(c, N, s + tmp2 + 1, strlen(s));
	printf("c) %s\n", c);

	char d[N];
	strncpy_s(d, N, s + tmp1 + 1, strlen(s) - tmp2 - 1);
	printf("d) %s\n", d);

	char* slash2 = strrchr(a, '/'); int tmp3 = slash2 - a;
	char e[N];
	strncpy_s(e, N, a + tmp3 + 1, strlen(a));
	printf("e) %s\n", e);

	char f[N], ext[6] = ".html";
	strncpy_s(f, N, s, tmp2);
	strncat_s(f, N, ext, 6);
	printf("f) %s\n", f);
}