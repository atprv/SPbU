#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float res, num;
	char op;
	printf("Введите вещественное число: "); scanf_s("%f", &res); 
	while (1)
	{
		printf("Введите знак арифметической операции: "); scanf_s(" %c", &op, 1);

		if (op == '=')
			break;

		printf("Введите вещественное число: "); scanf_s("%f", &num);
		switch (op)
		{
		case '+':
			res += num;
			break;
		case '-':
			res -= num;
			break;
		case '*':
			res *= num;
			break;
		case '/':
			if (num != 0)
				res /= num;
			else
				printf("Деление на ноль.");
			break;
		default:
			printf("Неверный ввод.");
			break;
		}

	}

	printf("Результат: %f", res);

}
	