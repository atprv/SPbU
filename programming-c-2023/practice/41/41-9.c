#include <stdio.h>
#include <stdlib.h>


struct PWS { double* split, * value; int interval_num; };


struct PWS add(struct PWS f, struct PWS g)
{
	struct PWS res;
	res.interval_num = f.interval_num + g.interval_num;
	res.split = (double*)malloc((res.interval_num - 1) * sizeof(double));
	res.value = (double*)malloc((res.interval_num) * sizeof(double));

	int count_elements_f = 0, count_elements_g = 0; //для счета сколько элементов взяли для суммы
	int count_intervals_f = 0, count_intervals_g = 0; //для счета на каком интервале находимся
	int intervals_res = 0, elements_res = 0; //для счета кол-ва элементов в результате
	
	while ((count_intervals_f != (f.interval_num - 1)) && (count_intervals_g != (g.interval_num - 1)))
	{
		if (f.split[count_intervals_f] < g.split[count_intervals_g]) //идем по интервалам
		{
			res.split[intervals_res] = f.split[count_intervals_f];
			res.value[elements_res] = f.value[count_elements_f] + g.value[count_elements_g];
			count_intervals_f++; count_elements_f++;
		}
		else if (g.split[count_intervals_g] < f.split[count_intervals_f]) //идем по интервалам
		{
			res.split[intervals_res] = g.split[count_intervals_g];
			res.value[elements_res] = f.value[count_elements_f] + g.value[count_elements_g];
			count_intervals_g++; count_elements_g++;
		}
		else //если точки разбиения совпали
		{
			res.split[intervals_res] = f.split[count_intervals_f];
			res.value[elements_res] = f.value[count_elements_f] + g.value[count_elements_g];
			count_intervals_f++; count_elements_f++; count_intervals_g++; count_elements_g++;
		}
		intervals_res++; elements_res++;
	}

	if (count_intervals_f != (f.interval_num - 1)) //сравниваем конец массива точек разбиения
	{
		res.split[intervals_res] = f.split[count_intervals_f];
		res.value[elements_res] = f.value[count_elements_f] + g.value[count_elements_g];
		count_intervals_f++; count_elements_f++; intervals_res++; elements_res++;
	}
	if (count_intervals_g != (g.interval_num - 1)) //сравниваем конец массива точек разбиения
	{
		res.split[intervals_res] = g.split[count_intervals_g];
		res.value[elements_res] = f.value[count_elements_f] + g.value[count_elements_g];
		count_intervals_g++; count_elements_g++; intervals_res++; elements_res++;
	}

	if (f.interval_num != count_elements_f) //когда дошли до самого правого луча
	{
		res.value[elements_res] = f.value[count_elements_f] + g.value[count_elements_g];
		count_elements_f++;
	}
	else if (g.interval_num != count_elements_g) //когда дошли до самого правого луча
	{
		res.value[elements_res] = f.value[count_elements_f] + g.value[count_elements_g];
		count_elements_g++; elements_res++;
	}
	
	/*
	for (int i = 0; i < elements_res; i++) //если у соседних интервалов одинаковое значение, их нужно "объединить"
	{
		if (res.value[i] == res.value[i + 1])
		{
			for (int j = 0; j < (intervals_res - 1); j++)
				res.split[i] = res.split[i + 1];
		}
	}
	*/
	
	elements_res++;
	res.interval_num = elements_res;

	return res;
}

int main()
{
	struct PWS f, g, h;

	printf("Enter the number of intervals: "); scanf_s("%d", &f.interval_num);

	f.split = (double*)malloc((f.interval_num - 1) * sizeof(double));
	printf("Enter the split points of the numeric axis:\n");
	for (int i = 0; i < (f.interval_num - 1); i++)
		scanf_s("%lf", &f.split[i]);

	f.value = (double*)malloc((f.interval_num) * sizeof(double));
	printf("Enter the values of the function:\n");
	for (int j = 0; j < f.interval_num; j++)
		scanf_s("%lf", &f.value[j]);

	printf("Enter the number of intervals: "); scanf_s("%d", &g.interval_num);

	g.split = (double*)malloc((g.interval_num - 1) * sizeof(double));
	printf("Enter the split points of the numeric axis:\n");
	for (int i = 0; i < (g.interval_num - 1); i++)
		scanf_s("%lf", &g.split[i]);

	g.value = (double*)malloc((g.interval_num) * sizeof(double));
	printf("Enter the values of the function:\n");
	for (int j = 0; j < g.interval_num; j++)
		scanf_s("%lf", &g.value[j]);

	h = add(f, g);

	printf("\n%d\n", h.interval_num);
	for (int i = 0; i < (h.interval_num - 1); i++)
	{
		printf("%lf ", h.split[i]);
	}
	printf("\n");
	for (int i = 0; i < h.interval_num; i++)
	{
		printf("%lf ", h.value[i]);
	}

	free(f.split); free(f.value); free(g.split); free(g.value); free(h.split); free(h.value);

	return 0;
}