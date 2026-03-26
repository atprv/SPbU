#include <cmath>
#include <iostream>
#include <string>

using namespace std;

class Expr
{
public:
	virtual void print() = 0;
	virtual double eval(double x) = 0;
	virtual Expr* der() = 0;
	virtual Expr* clone() = 0;

	virtual ~Expr() {}
};

class Const : public Expr
{
	double value;

public:
	Const(double v) : value(v) {}

	void print() override
	{
		cout << value;
	}

	double eval(double x) override
	{
		return value;
	}

	Expr* der() override
	{
		return new Const(0);
	}

	Expr* clone() override
	{
		return new Const(value);
	}
};

class Var : public Expr
{
	string name;

public:
	Var(string n) : name(n) {}

	void print() override
	{
		cout << name;
	}

	double eval(double x) override
	{
		return x;
	}

	Expr* der() override
	{
		return new Const(1);
	}

	Expr* clone() override
	{
		return new Var(name);
	}
};

class Sum : public Expr
{
	Expr* left;
	Expr* right;

public:
	Sum(Expr* l, Expr* r) : left(l), right(r) {}

	void print() override
	{
		cout << "(";
		left->print();
		cout << "+";
		right->print();
		cout << ")";
	}

	double eval(double x) override
	{
		return left->eval(x) + right->eval(x);
	}

	Expr* der() override
	{
		return new Sum(left->der(), right->der());
	}

	Expr* clone() override
	{
		return new Sum(left->clone(), right->clone());
	}

	~Sum()
	{
		delete left;
		delete right;
	}
};

class Product : public Expr
{
	Expr* left;
	Expr* right;

public:
	Product(Expr* l, Expr* r) : left(l), right(r) {}

	void print() override
	{
		cout << "(";
		left->print();
		cout << "*";
		right->print();
		cout << ")";
	}

	double eval(double x) override
	{
		return left->eval(x) * right->eval(x);
	}

	Expr* der() override
	{
		return new Sum(new Product(left->der(), right->clone()), new Product(left->clone(), right->der()));
	}

	Expr* clone() override
	{
		return new Product(left->clone(), right->clone());
	}

	~Product()
	{
		delete left;
		delete right;
	}
};

Expr* sin_der(Expr* arg);

class Sin : public Expr
{
	Expr* arg;

public:
	Sin(Expr* a) : arg(a) {}

	void print() override
	{
		cout << "sin(";
		arg->print();
		cout << ")";
	}

	double eval(double x) override
	{
		return sin(arg->eval(x));
	}

	Expr* der() override
	{
		return sin_der(arg);
	}

	Expr* clone() override
	{
		return new Sin(arg->clone());
	}

	~Sin()
	{
		delete arg;
	}
};

class Cos : public Expr
{
	Expr* arg;

public:
	Cos(Expr* a) : arg(a) {}

	void print() override
	{
		cout << "cos(";
		arg->print();
		cout << ")";
	}

	double eval(double x) override
	{
		return cos(arg->eval(x));
	}

	Expr* der() override
	{
		return new Product(new Const(-1), new Product(new Sin(arg->clone()), arg->der()));
	}

	Expr* clone() override
	{
		return new Cos(arg->clone());
	}

	~Cos()
	{
		delete arg;
	}
};

Expr* sin_der(Expr* arg)
{
	return new Product(new Cos(arg->clone()), arg->der());
}

int main()
{
	//sin(cos(x))*x
	Expr* expr = new Product(new Cos(new Sin(new Var("x"))), new Var("x"));

	cout << "Expression: "; expr->print(); cout << endl;

	cout << "Value at x = 5: " << expr->eval(5) << endl;

	Expr* der = expr->der();

	cout << "Derivative: "; der->print(); cout << endl;

	cout << "Derivative value at x = 5: " << der->eval(5) << endl;

	Expr* clone = expr->clone();

	cout << "Clone: "; clone->print(); cout << endl;

	delete expr;
	delete der;
	delete clone;

	return 0;
}