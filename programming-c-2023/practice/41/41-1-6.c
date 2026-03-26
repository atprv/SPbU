#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define N 10
#define K 10

struct Car { int price; char color[K]; _Bool exist; };

void Initialization(struct Car* cars)
{
	for (int i = 0; i < N; i++)
		cars[i].exist = false;
}

void Filling(struct Car* cars)
{
	for (int i = 0; i < N; i++)
	{
		if (!cars[i].exist)
		{
			printf("Price: "); scanf_s("%d", &cars[i].price);
			printf("Color: "); scanf_s("%s", &cars[i].color, K);
			cars[i].exist = true;
		}
	}
}

void Information(struct Car* cars)
{
	for (int i = 0; i < N; i++)
	{
		if (cars[i].exist)
		{
			printf("%d) %d %s\n", i+1, cars[i].price, cars[i].color);
		}
	}
}

void Selling(struct Car* cars, int n)
{
	if (cars[n].exist)
		cars[n].exist = false;
	else
		printf("This car is out of stock\n");
}

int main()
{
	struct Car cars[N];

	int n, flag = 1;
	char option;

	while (flag)
	{
		printf("What option do you need?\n"); scanf_s(" %c", &option, 1);

		switch (option)
		{
		case '1':
		{
			Initialization(cars);
			break;
		}
		case '2':
		{
			Filling(cars);
			break;
		}
		case '3':
		{
			Information(cars);
			break;
		}
		case '4':
		{
			printf("Number of the car: "); scanf_s("%d", &n);
			Selling(cars, n);
			break;
		}
		case '5':
		{
			flag = 0;
			break;
		}
		}
	}
	
	return 0;
}