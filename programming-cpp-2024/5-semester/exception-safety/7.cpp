#include <iostream>
#include <memory>
#include <vector>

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

	Foo1& operator= (const Foo1& x)
	{
		if (id == 7) throw runtime_error("Can't assign the 7th element.");
		return *this;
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
	size_t capacity;
	size_t size;

public:
	Vector() : data(new T[1]), capacity(1), size(0) {}

	Vector& operator= (const Vector& v)
	{
		if (this != &v)
		{
			unique_ptr<T[]> new_data(new T[v.capacity]);

			for (size_t i = 0; i < v.size; ++i)
				new_data[i] = v.data[i];

			data = move(new_data);
			capacity = v.capacity;
			size = v.size;
		}

		return *this;
	}

	void resize(size_t new_capacity)
	{
		unique_ptr<T[]> new_data(new T[new_capacity]);

		for (size_t i = 0; i < size; ++i)
			new_data[i] = data[i];

		data = move(new_data);
		capacity = new_capacity;
	}

	void push_back(const T& value)
	{
		if (size == capacity)
			resize(capacity * 2);

		data[size++] = value;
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
		Vector<Foo1> v1;
		for (int i = 0; i < 6; ++i)
		{
			v1.push_back(Foo1());
		}

		Vector<Foo1> v2;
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