#include <iostream>
#include <memory>
#include <vector>

using namespace std;

class Foo
{
	static int counter;
	int id;

public:
	Foo() : id(++counter)
	{
		if (counter == 7) throw runtime_error("Can`t create 7th Foo object.");
		cout << "The unique number of the object to be created is " << id << "." << endl;
	}

	~Foo()
	{
		cout << "The unique number of the object to be deleted is " << id << "." << endl;
	}
};

int Foo::counter = 0;

class Bar
{
	unique_ptr<Foo[]> arr;

public:
	Bar() : arr(new Foo[10])
	{
		cout << "The array of Foo class elements is created." << endl;
	}

	~Bar()
	{
		cout << "Destroying the array." << endl;
	}
};

int main()
{
	try
	{
		Bar bar;
	}
	catch (const exception& e)
	{
		cerr << "Exception caught: " << e.what() << endl;
	}

	return EXIT_SUCCESS;
}