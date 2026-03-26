#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdbool.h> 
#define eps 0.00000001

struct node
{
	char type;
	union
	{
		int integer;
		double real;
	};
};

struct node add(struct node n1, struct node n2)
{
	struct node add_res;

	if ((n1.type == 'i') && (n2.type == 'i'))
	{
		add_res.type = 'i';
		add_res.integer = n1.integer + n2.integer;
	}
	else
	{
		add_res.type = 'r';
		add_res.real = (n1.type == 'r' ? n1.real : (float)n1.integer) + (n2.type == 'r' ? n2.real : (float)n2.integer);
	}

	return add_res;
}

struct node sub(struct node n1, struct node n2)
{
	struct node sub_res;

	if ((n1.type == 'i') && (n2.type == 'i'))
	{
		sub_res.type = 'i';
		sub_res.integer = n1.integer - n2.integer;
	}
	else
	{
		sub_res.type = 'r';
		sub_res.real = (n1.type == 'r' ? n1.real : (float)n1.integer) - (n2.type == 'r' ? n2.real : (float)n2.integer);
	}

	return sub_res;
}

struct node mult(struct node n1, struct node n2)
{
	struct node mult_res;
	if ((n1.type == 'i') && (n2.type == 'i'))
	{
		mult_res.type = 'i';
		mult_res.integer = n1.integer * n2.integer;
	}
	else
	{
		mult_res.type = 'r';
		mult_res.real = (n1.type == 'r' ? n1.real : (float)n1.integer) * (n2.type == 'r' ? n2.real : (float)n2.integer);
	}

	return mult_res;
}

struct node divi(struct node n1, struct node n2)
{
	struct node divi_res;
	int flag;

	flag = ((n2.type == 'i' && n2.integer != 0) || (n2.type == 'r' && n2.real != 0.0));
	
	if (flag)
	{
		if ((n1.type == 'i') && (n2.type == 'i'))
		{
			if ((n1.integer % n2.integer) == 0)
			{
				divi_res.type = 'i';
				divi_res.integer = n1.integer / n2.integer;
			}
			else
			{
				divi_res.type = 'r';
				divi_res.real = (float)n1.integer / n2.integer;
			}

		}
		else
		{
			divi_res.type = 'r';
			divi_res.real = (n1.type == 'r' ? n1.real : (float)n1.integer) / (n2.type == 'r' ? n2.real : (float)n2.integer);
		}

		return divi_res;
	}

	else
	{
		printf("Division is impossible.\n");
		exit(1);
	}	
}

_Bool smaller(struct node n1, struct node n2)
{
	return (n1.type == 'r' ? n1.real : (float)n1.integer) < (n2.type == 'r' ? n2.real : (float)n2.integer);
}

_Bool bigger(struct node n1, struct node n2)
{
	return (n1.type == 'r' ? n1.real : (float)n1.integer) > (n2.type == 'r' ? n2.real : (float)n2.integer);
}

_Bool equal(struct node n1, struct node n2)
{
	return fabs((n1.type == 'r' ? n1.real : (float)n1.integer) - (n2.type == 'r' ? n2.real : (float)n2.integer)) < eps;
}

int main()
{
	struct node n1, n2;

	for (int i = 0; i < 2; i++)
	{
		printf("Is your number integer or real?\n");
		if (i == 0) scanf_s(" %c", &n1.type, 1);
		else scanf_s(" %c", &n2.type, 1);

		printf("Enter a number.\n");
		if (i == 0)
		{
			if (n1.type == 'i') scanf_s("%d", &n1.integer);
			else  scanf_s("%lf", &n1.real);
		}
		else
		{
			if (n2.type == 'i') scanf_s("%d", &n2.integer);
			else  scanf_s("%lf", &n2.real);
		}
	}

	return 0;
}