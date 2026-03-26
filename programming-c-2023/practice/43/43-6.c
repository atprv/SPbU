#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

void SumNum(char* filename)
{
    FILE* f;
    fopen_s(&f, filename, "r");

    int c, number = 0, sum = 0;

    while ((c = fgetc(f)) != EOF)
    {
        if (isdigit(c))
            number = 10 * number + (c - '0');
        else
        {
            sum = sum + number;
            number = 0;
        }
    }
     
    sum = sum + number;

    printf("Sum: %d\n", sum);
    fclose(f);
}

int main() 
{
    char *s = "numbers.txt";

    SumNum(s);
    
    return 0;
}