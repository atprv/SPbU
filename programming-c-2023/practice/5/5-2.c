#include <stdio.h>
#define W(X,Y) printf("%s = '%s'", #X, #Y)

int main()
{
	printf("%c", W(a, b));
}
