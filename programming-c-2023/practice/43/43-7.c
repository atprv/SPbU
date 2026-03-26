#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define N 100

int sumIntegersInLine(const char* line) 
{
    int sum = 0;
    int num;
    char *pos = line;

    while (sscanf_s(pos, "%d", &num) == 1) 
    {
        sum += num;
        pos += strcspn(pos, "0123456789"); 
        pos += strcspn(pos, " "); 
    }

    return sum;
}

int main() 
{
    FILE *f1, *f2;
    fopen_s(&f1, "numbers2.txt", "r");
    fopen_s(&f2, "outputnumbers.txt", "w");

    char line[N]; 
    while (fgets(line, N, f1) != NULL) 
    {
        int res = sumIntegersInLine(line);
        fprintf(f2, "%d\n", res);
    }

    fclose(f1);
    fclose(f2);

    return 0;
}