#include <iostream>
#include <string>

using namespace std;

class Payment
{
	string address;

public:
	Payment(string adrs) : address(adrs) {}

	virtual double price() = 0;

	void print()
	{
		cout << address;
	}

	virtual ~Payment() {};
};

class Heat : public Payment
{
	double m;

public:
	Heat(string adrs, double mm) : Payment(adrs), m(mm) {}

	double price() override
	{
		return 50 * m;
	}

};

class Water : public Payment
{
	int p;

public:
	Water(string adrs, int pp) : Payment(adrs), p(pp) {}

	double price() override
	{
		return 200 * p;
	}

};

class Electricity : public Payment
{
	double n;

public:
	Electricity(string adrs, int nn) : Payment(adrs), n(nn) {}

	double price() override
	{
		return 5 * n;
	}
};

int main()
{
	Payment* ar[7];
	ar[0] = new Heat("Num 1", 1);
	ar[1] = new Heat("Num 2", 2);
	ar[2] = new Water("Num 3", 3);
	ar[3] = new Water("Num 4", 4);
	ar[4] = new Water("Num 5", 5);
	ar[5] = new Electricity("Num 6", 6);
	ar[6] = new Electricity("Num 7", 7);

	for (int i = 0; i < 7; ++i)
	{
		cout << "Address: "; ar[i]->print(); 
		cout << " Price: " << ar[i]->price() << endl;
	}

	for (int i = 0; i < 7; ++i)
		delete ar[i];

	return 0;
}