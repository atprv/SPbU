#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	int N=0, m=0, z=0;
	int x;
	printf("Введите символ: "); 
	x = getchar(); getchar();
	goto check1;

check1:
	if (x == 45) goto change_m;
	else goto check_xe48;

change_m:
	m = 1;
	goto next_x;

next_x:
	printf("Введите символ: "); 
	x = getchar(); getchar();
	goto check_xe48;

check_xe48:
	if (x == 48) goto check_me0;
	else goto check_x;

check_me0:
	if (m == 0) goto next_x_me0;
	else goto answer_nan;

next_x_me0:
	printf("Введите символ: ");
	x = getchar(); getchar();
	goto check_xe32;

check_xe32:
	if (x == 32) goto check_me1;
	else goto answer_nan;

check_me1:
	if (m == 1) goto answer_negN;
	else goto answer_posN;

check_x:
	if ((x >= 48) && (x <= 57)) goto change_z;
	else goto check_xe32;

change_z:
	z = x - 48;
	goto change_N;

change_N:
	N = N * 10 + z;
	goto next_x_from_check_x;
 
next_x_from_check_x:
	printf("Введите символ: "); 
	x = getchar(); getchar();
	goto check_x;

answer_nan:
	printf("Это не число.");
	goto exit;

answer_posN:
	printf("Это число: %d", N);
	goto exit;

answer_negN:
	printf("Это число: %d", N*(-1));
	goto exit;

exit:
	return 0;
}