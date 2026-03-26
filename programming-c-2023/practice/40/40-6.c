#include <stdio.h>
#include <string.h>
#define N 25

char addStrings(char *num1, char *num2, char *result) 
{
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    int reslen = len1 > len2 ? len1 + 1 : len2 + 1;

    char t_res[N+1];
    t_res[reslen] = '\0';

    int i = len1 - 1, j = len2 - 1, k = reslen - 1;

    int carry = 0;

    while (i >= 0 || j >= 0 || carry > 0) 
    {
        int d1 = (i >= 0) ? (num1[i] - '0') : 0;
        int d2 = (j >= 0) ? (num2[j] - '0') : 0;

        int sum = d1 + d2 + carry;
        t_res[k] = ('0' + (sum % 10));
        carry = sum / 10;

        i--; j--; k--;
    }

    int move = (k == 0) ? 1 : 0;
    int m = 0;
    while (m < reslen - move)
    {
        result[m] = t_res[m+move];
        m++;
    }
    result[m] = '\0';
}

int main() 
{
    char num1[N], num2[N];
    for (int q = 0; q < N-1; q++)
        num1[q] = rand() % 10 + '0';
    for (int q = 0; q < N-1; q++)
        num2[q] = rand() % 10 + '0';
    
    num1[N-1] = '\0';
    num2[N-1] = '\0';

    printf("%s\n", num1);
    printf("%s\n", num2);

    char result[N+1]; 

    addStrings(num1, num2, result);
    printf("%s", result);

    return 0;
}