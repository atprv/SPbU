#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	float num1, num2;
	char op;
	printf("Введите вещественное число, знак арифметической операции и еще одно вещественное число: "); scanf_s("%f", &num1); scanf_s(" %c", &op, 1); scanf_s("%f", &num2);
	
	switch (op)
	{
	case '+':
		printf("Результат: %f", num1+num2);
		break;
	case '-':
		printf("Результат: %f", num1-num2);
		break;
	case '*':
		printf("Результат: %f", num1*num2);
		break;
	case '/':
		if (num2 != 0)
			printf("Результат: %f", num1 / num2);
		else
			printf("Деление на ноль.");
		break;
	default:
		printf("Неверный ввод.");
		break;
	}
	return EXIT_SUCCESS;
}

