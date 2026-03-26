#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 100005

const char* globalText;

int compareSuffixes(const void* a, const void* b)
{
    return strcmp(globalText + *((const int*)a), globalText + *((const int*)b));
}

int* buildSuffixArray(const char* text, int n)
{
    int* suffixArray = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < n; ++i)
        suffixArray[i] = i;

    globalText = text;

    qsort(suffixArray, n, sizeof(int), compareSuffixes);

    return suffixArray;
}

int main()
{
    FILE* inputFile = fopen("suffarray.in", "r");
    FILE* outputFile = fopen("suffarray.out", "w");

    char text[N], s1[N];
    char* currentPosition = text;

    while (fscanf(inputFile, "%[^\n] ", s1) == 1)
    {
        int len = strlen(s1);
        strcpy(currentPosition, s1);
        currentPosition += len;
        *currentPosition = ' ';
        currentPosition += 1;
    }
    *currentPosition = '\0';

    int n = strlen(text);

    int* suffixArray = buildSuffixArray(text, n);

    for (int i = 1; i < n; ++i)
        fprintf(outputFile, "%d ", suffixArray[i] + 1);

    free(suffixArray);

    fclose(inputFile);
    fclose(outputFile);

    return 0;
}