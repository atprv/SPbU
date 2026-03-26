#include <iostream>
#include <vector>

using namespace std;

class OutOfMemory {};
class OutOfRange {};

class Vector
{
	double* data;
	size_t size;

public:
	Vector(size_t n) : size(n)
	{
		try
		{
			data = new double[n];
		}
		catch (bad_alloc& error)
		{
			throw OutOfMemory();
		}
	}

	double& operator[](size_t i) 
	{
		if (i >= size) 
		{
			throw OutOfRange();
		}
		return data[i];
	}

	~Vector()
	{
		delete[] data;
	}

};

int main()
{
	try
	{
		size_t n;
		cin >> n;

		Vector v(n);

		size_t m;
		cin >> m;
		cout << v[m];
	}
	
	catch (OutOfMemory) 
	{
		cerr << "Error: You don`t have that much memory." << endl;
		return EXIT_FAILURE;
	}
	catch (OutOfRange) 
	{
		cerr << "Error: You`re out of range." << endl;
		return EXIT_FAILURE;
	}

	return EXIT_SUCCESS;
}