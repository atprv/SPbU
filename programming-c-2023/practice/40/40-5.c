#include <stdio.h>
#include <stdlib.h>

void Roman(int num) 
{
    char *RomanNum[] = { "M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I" };
    int RomanVal[] = { 1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1 };
    for (int i = 0; i < 13; i++) 
    {
        while (num >= RomanVal[i]) 
        {
            printf("%s", RomanNum[i]);
            num -= RomanVal[i];
        }
    }
}

int main() 
{
    int num;
    scanf_s("%d", &num);
    Roman(num);
    return 0;
}