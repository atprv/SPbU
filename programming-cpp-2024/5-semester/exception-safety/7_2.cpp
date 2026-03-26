#include <iostream>
#include <memory>
#include <vector>
#include <utility>

using namespace std;

class Foo1
{
	static int counter;
	int id;

public:
	Foo1() : id(++counter)
	{
		cout << "The unique number of the object to be created is " << id << "." << endl;
	}

	Foo1& operator= (Foo1& x)
	{
		if (x.id == 7) throw runtime_error("Can't assign the 7th element.");
		return x;
	}

	~Foo1()
	{
		cout << "The unique number of the object to be deleted is " << id << "." << endl;
	}
};

int Foo1::counter = 0;

template <typename T>
class Vector
{
	unique_ptr<T[]> data;
	size_t size;

public:
	Vector(size_t s) : data(new T[s]), size(s) {}
	Vector(const Vector& v) : data(new T[v.size]), size(v.size)
	{
		for (size_t i = 0; i < v.size; ++i)
			data[i] = v.data[i];
	}

	Vector& operator= (const Vector& v)
	{
		Vector<T> v1(v);

		swap(size, v1.size);
		swap(data, v1.data);

		return *this;
	}

	T& operator[] (size_t index)
	{
		if (index >= size) throw out_of_range("Index is out of bounds.");

		return data[index];
	}

	size_t GetSize()
	{
		return size;
	}

	~Vector() {}
};

int main()
{
	try
	{
		Vector<Foo1> v1(2);

		Vector<Foo1> v2(3);
		v2 = v1;
		cout << "Vector is copied successfully." << endl;
	}
	catch (const exception& e)
	{
		cerr << "Error: " << e.what() << endl;
	}

	return 0;

	return EXIT_SUCCESS;
}