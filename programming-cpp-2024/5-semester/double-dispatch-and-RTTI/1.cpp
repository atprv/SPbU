#include <iostream>

using namespace std;

struct Integer;
struct Real;
struct Complex;

struct Number
{
	virtual ~Number() {}

	virtual Number* operator+ (const Number&) const = 0;
	virtual Number* operator+ (const Integer&) const = 0;
	virtual Number* operator+ (const Real&) const = 0;
	virtual Number* operator+ (const Complex&) const = 0;
};

struct Integer : Number
{
	int n;

	Integer(int nn) : n(nn) {};

	Number* operator+ (const Number& x) const;
	Number* operator+ (const Integer& x) const;
	Number* operator+ (const Real& x) const;
	Number* operator+ (const Complex& x) const;
};

struct Real : Number
{
	double a;

	Real(double aa) : a(aa) {};

	Number* operator+ (const Number& x) const;
	Number* operator+ (const Integer& x) const;
	Number* operator+ (const Real& x) const;
	Number* operator+ (const Complex& x) const;
};

struct Complex : Number
{
	double r, i;

	Complex(double rr, double ii) : r(rr), i(ii) {};

	Number* operator+ (const Number& x) const;
	Number* operator+ (const Integer& x) const;
	Number* operator+ (const Real& x) const;
	Number* operator+ (const Complex& x) const;
};

Number* Integer::operator+ (const Number& x) const
{
	return *this + x;
}
Number* Integer::operator+ (const Integer& x) const
{
	return new Integer(n + x.n);
}
Number* Integer::operator+ (const Real& x) const
{
	return new Real(n + x.a);
}
Number* Integer::operator+ (const Complex& x) const
{
	return new Complex(n + x.r, x.i);
}

Number* Real::operator+ (const Number& x) const
{
	return *this + x;
}
Number* Real::operator+ (const Integer& x) const
{
	return new Real(a + x.n);
}
Number* Real::operator+ (const Real& x) const
{
	return new Real(a + x.a);
}
Number* Real::operator+ (const Complex& x) const
{
	return new Complex(a + x.r, x.i);
}

Number* Complex::operator+ (const Number& x) const
{
	return *this + x;
}
Number* Complex::operator+ (const Integer& x) const
{
	return new Complex(r + x.n, i);
}
Number* Complex::operator+ (const Real& x) const
{
	return new Complex(r + x.a, i);
}
Number* Complex::operator+ (const Complex& x) const
{
	return new Complex(r + x.r, i + x.i);
}

int main()
{
	Integer x(4);
	Real y(2.5);
	
	Number& p = x, &q  = y;
	Number* sum = x + y;
	Real* res = static_cast<Real*> (sum);

	cout << res->a;
}