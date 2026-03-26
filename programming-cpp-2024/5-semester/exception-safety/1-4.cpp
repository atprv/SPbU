#include <iostream>
#include <memory>

using namespace std;

class Foo
{
	static int counter;
	int id;

public:
	Foo() : id(++counter)
	{
		if (counter == 7) throw runtime_error("Can`t create 7th Foo objects.");
		cout << "The unique number of the object to be created is " << id << "." << endl;
	}

	~Foo()
	{
		cout << "The unique number of the object to be deleted is " << id << "." << endl;
	}
};

int Foo::counter = 0;

int main()
{
	//try 
	//{
	//	//throw exception();

	//	Foo l[5];

	//	//throw exception();

	//	unique_ptr<Foo[]> d (new Foo[5]);

	//	throw exception();
	//}
	//catch (exception& e) 
	//{
	//	cout << "Exception caught: " << e.what() << endl;
	//}

	try 
	{
		Foo l[10];
	}
	catch (const exception& e) 
	{
		cout << "Exception caught: " << e.what() << endl;
	}


	return EXIT_SUCCESS;
}