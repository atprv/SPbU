#include <algorithm>
#include <iostream>

using namespace std;

class Two
{
	double a;
	double b;

public:
	Two(double num1, double num2)
	{
		a = max(num1, num2);
		b = min(num1, num2);
	}

	double study(double x)
	{
		double sum = a + b + x;
		double tmp;

		a = max(a, x);
		tmp = min(b, x);
		b = sum - a - tmp;

		return tmp;
	}

	void print()
	{
		cout << "a = " << a << " b = " << b;
	}
};

class Three : public Two
{
	double c;

public:
	Three(double num1, double num2, double num3) : Two(num1, num2), c(Two::study(num3)) {}

	double study(double x)
	{
		x = Two::study(x);
		double tmp = min(c, x);
		c = max(c, x);

		return tmp;
	}

	void print()
	{
		Two::print();
		cout << " c = " << c;
	}
};

int main()
{
	Two x(3, 12);
	x.print(); cout << endl;
	cout << x.study(5) << endl;
	x.print(); cout << endl;

	Three y(12, 17, 3);
	y.print(); cout << endl;
	cout << y.study(22) << endl;
	y.print(); cout << endl;

	return 0;
}