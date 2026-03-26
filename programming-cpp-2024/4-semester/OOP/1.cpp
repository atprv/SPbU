#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>

using namespace std;

class Polynomial
{
public:

	int degree;						//степень многочлена
	vector<double> coefficients;			//коэффициенты многочлена (a0, a1, a2), при ai iая степень

	Polynomial() : degree(0), coefficients(0) {}				//пункт 1
	Polynomial(int deg, vector<double> cf) : degree(deg), coefficients(cf) {}			//пункт 2

	double &coef(int n);				//пункт 3
	double value(double n);				//пункт 4

	~Polynomial() {}			//пункт 5	
};

double &Polynomial::coef(int n)
{
	return coefficients[n];
}

double Polynomial::value(double n)
{
	double res = 0, num = 1;

	for (double a : coefficients)
	{
		res += a * num;
		num *= n;
	}

	return res;
}

Polynomial operator+ (Polynomial p, Polynomial q)				//сложение
{
	vector<double> new_coef;
	int min_deg = min(p.degree, q.degree);

	for (int i = 0; i <= min_deg; i++)
		new_coef.push_back(p.coefficients[i] + q.coefficients[i]);

	int deg_of_p = min_deg + 1;
	while (p.degree >= deg_of_p)
	{
		new_coef.push_back(p.coefficients[deg_of_p]);
		deg_of_p++;
	}

	int deg_of_q = min_deg + 1;
	while (q.degree >= deg_of_q)
	{
		new_coef.push_back(q.coefficients[deg_of_q]);
		deg_of_q++;
	}

	while (!new_coef.back())
		new_coef.pop_back();

	return Polynomial(new_coef.size() - 1, new_coef);
}

Polynomial operator- (Polynomial p, Polynomial q)
{
	vector<double> new_coef;
	int min_deg = min(p.degree, q.degree);

	for (int i = 0; i <= min_deg; i++)
		new_coef.push_back(p.coefficients[i] - q.coefficients[i]);

	int deg_of_p = min_deg + 1;
	while (p.degree >= deg_of_p)
	{
		new_coef.push_back(p.coefficients[deg_of_p]);
		deg_of_p++;
	}

	int deg_of_q = min_deg + 1;
	while (q.degree >= deg_of_q)
	{
		new_coef.push_back(-q.coefficients[deg_of_q]);
		deg_of_q++;
	}

	while (!new_coef.back())
		new_coef.pop_back();

	return Polynomial(new_coef.size() - 1, new_coef);
}

Polynomial operator* (Polynomial p, Polynomial q)
{
	vector<double> new_coef;
	new_coef.resize(p.degree + q.degree + 1, 0);

	for (int i = 0; i <= p.degree; i++)
	{
		if (p.coefficients[i])
		{
			for (int j = 0; j <= q.degree; j++)
			{
				if (q.coefficients[j])
					new_coef[i + j] += p.coefficients[i] * q.coefficients[j];
			}
		}
	}

	while (!new_coef.back())
		new_coef.pop_back();

	return Polynomial(new_coef.size() - 1, new_coef);
}

ostream& operator << (ostream& st, Polynomial p)
{
	st << "Degree: " << p.degree << " Coefficients: ";

	for (double a : p.coefficients)
		st << a << ' ';

	return st << '\n';
}

istream& operator >> (istream& st, Polynomial& p)
{

	st >> p.degree;

	p.coefficients.resize(p.degree + 1);

	for (int i = 0; i <= p.degree; i++)
		st >> p.coef(i);

	return st;
}

int main()
{
	Polynomial p;			//p(3, { 3.4, 5.5, 2.1, 6.5 })
	Polynomial q;			//q(4, { 1.6, 5.5, 5.9, 0, 5 })

	cin >> p >> q;
	cout << p << '\n' << q;

	cout << "\nDegree coefficient: " << p.coef(2) << "\nPoint value: " << p.value(3.4) << '\n';			//вывод соответствующего коэф и значения в точке

	Polynomial sum_of_pol = p + q;

	cout << "\nResult of sum: \n" << sum_of_pol;				//вывод суммы многочленов

	Polynomial diff_of_pol = p - q;
	cout << "\nResult of diff: \n" << diff_of_pol;				//вывод разности многочленов

	Polynomial pr_of_pol = p * q;
	cout << "\nResult of product: \n" << pr_of_pol;				//вывод разности многочленов

	return 0;
}