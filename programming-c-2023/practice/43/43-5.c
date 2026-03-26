#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>
#define N 100

void freq(char *filename)
{
    FILE* f;
    fopen_s(&f, filename, "r");

    int char_frequency[256] = { 0 };

    int c;
    while ((c = fgetc(f)) != EOF)
        char_frequency[(unsigned char)c]++;

    for (int i = 0; i < 128; i++)
    {
        if (char_frequency[i] > 0)
            printf("The symbol %c occurs %d time(s).\n", i, char_frequency[i]);
    }
    printf("\n");

    for (int i = 0; i < 256; i++)
    {
        if (char_frequency[i] > 0)
            printf("The symbol %c occurs %d time(s).\n", i, char_frequency[i]);
    }
    printf("\n");
    
    fclose(f);
}

int main()
{
    setlocale(LC_ALL, "Russian");
    char* s = "family.txt";

    freq(s);

    return 0;
}